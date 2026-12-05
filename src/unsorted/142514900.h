#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142514900_32 s_140004220_32
#define s_142514900_34 s_1416234d0_1
#define s_142514aa0_0 s_142514900_34

struct s_142514900_0 {
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint16_t f0x40_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142514900_0) == 66, "");
struct s_142514900_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142514900_33) == 21, "");

struct s_142514900_0;
struct s_1416234d0_1;

int32_t sub_142514900(struct s_142514900_0 *a1);
int32_t sub_142514aa0(struct s_142514aa0_0 *a1);

#ifdef __cplusplus
}
#endif
