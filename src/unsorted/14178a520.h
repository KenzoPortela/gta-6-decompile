#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c1b770_0 s_140c192b0_35
#define s_14178a740_0 s_14074bad0_0

struct s_14178a520_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[44];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178a520_0) == 57, "");
struct s_14178a520_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[30];
    uint8_t f0x26_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178a520_32) == 39, "");

struct s_140c192b0_35;
struct s_14178a520_0;
struct s_14074bad0_0;

void sub_14178a520(struct s_14178a520_0 *a1, struct s_14178a740_0 *a2, struct s_140c1b770_0 *a3);

#ifdef __cplusplus
}
#endif
