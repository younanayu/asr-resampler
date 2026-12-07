#ifndef RESAMPLE_H
#define RESAMPLE_H

#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct ResampleStream ResampleStream;

/* Windows x64 C ABI. Use one handle per stream. Serialize calls on each handle.
 * Pass mono float32 samples. The caller owns all input and output buffers.
 * Push input and read output in chunks. Drain available output regularly.
 */
ResampleStream *resample_create(uint32_t input_hz, uint32_t output_hz);
/* Create returns NULL for zero rates or a reduced ratio component above 4096. */

/* Returns 0 on success or -1 for an invalid argument. */
int32_t resample_push(ResampleStream *stream, const float *samples, size_t count);

/* Returns the number of samples written, or 0 if no samples are available. */
size_t resample_read(ResampleStream *stream, float *destination, size_t capacity);

/* After the final push, call finish and read until read returns 0.
 * Finish queues the remaining samples and resets the input state.
 * Returns 0 on success or -1 for a NULL handle.
 */
int32_t resample_finish(ResampleStream *stream);

/* Releases the handle. NULL is accepted. */
void resample_destroy(ResampleStream *stream);

#ifdef __cplusplus
}
#endif
#endif
