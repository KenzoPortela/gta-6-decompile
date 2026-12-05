#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bb5640_1 s_14008e810_0
#define s_141bb5640_3 s_14005d3e0_1
#define s_141bb5640_32 s_1400095e0_35

struct s_141bb5640_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[6];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bb5640_0) == 72, "");

struct s_141bb5640_0;
struct s_14008e810_0;
struct s_14005d3e0_1;

int32_t sub_141bb5640(struct s_141bb5640_0 *a1, struct s_141bb5640_1 *a2, void *a3, struct s_141bb5640_3 *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
