#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1430f3d10_0 s_1430f3c00_32

struct s_1430f3c00_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[227];
    uint8_t f0xed_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430f3c00_0) == 238, "");
struct s_1430f3c00_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[64];
    uint8_t f0x5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430f3c00_32) == 93, "");
#define s_1430f3c00_1 class_1463e5de0
#define s_1430f3d10_1 class_1463e5de0

struct s_1430f3c00_0;
#define s_1430f3c00_1 class_1463e5de0
struct class_1463e5de0;
struct s_1430f3c00_32;
#define s_1430f3d10_1 class_1463e5de0
struct class_1463e5de0;

int8_t sub_1430f3c00(struct s_1430f3c00_0 *a1, struct s_1430f3c00_1 *a2, uint64_t a3);
int32_t sub_1430f3d10(struct s_1430f3d10_0 *a1, struct s_1430f3d10_1 *a2);

#ifdef __cplusplus
}
#endif
