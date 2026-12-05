#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419783b0_32 s_140001550_33
#define s_141978420_1 s_1400df830_33

struct s_141978420_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141978420_0) == 26, "");

struct s_141978420_0;
struct s_1400df830_33;

void sub_1419783b0(struct s_141978420_0 *a1, void *a2, int32_t a3, uint8_t a4);
int32_t sub_141978420(struct s_141978420_0 *a1, struct s_141978420_1 *a2, int32_t a3, uint8_t a4);
void *sub_141978510(uint64_t a1, uint16_t a2, uint32_t a3);
uint64_t sub_141978530(void *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
