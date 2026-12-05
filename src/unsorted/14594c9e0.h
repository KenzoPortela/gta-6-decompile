#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14594ca60_0 s_14286cab0_0
#define s_14594cb30_0 s_14286cab0_0
#define s_14594c9e0_32 s_140001440_32
#define s_14594ca60_1 s_14003d350_38
#define s_14594ca60_32 s_1400019e0_34
#define s_14594cb30_32 s_140001440_34
#define s_14286cab0_0 s_14080eda0_49

struct s_14594c9e0_33 {
    uint8_t _pad_0x0[4328];
    uint64_t f0x10e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14594c9e0_33) == 4336, "");

struct s_14080eda0_49;
struct s_14003d350_38;
struct s_14080eda0_49;

void sub_14594c9e0(uint8_t a1, struct s_14594ca60_1 *a2, uint8_t a3);
uint64_t sub_14594ca60(struct s_14594ca60_0 *a1, struct s_14594ca60_1 *a2);
void sub_14594cb30(struct s_14594cb30_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
