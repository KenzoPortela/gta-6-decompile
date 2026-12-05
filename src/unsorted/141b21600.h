#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b21600_34 s_140d880e0_1
#define s_141b21600_32 s_1400b6b50_32
#define s_141b21600_33 s_1400b6b50_32
#define s_141b21900_32 s_1400262f0_0
#define s_141b21900_33 s_14023b840_38
#define s_143b5d240_2 s_140090fb0_0

struct s_141b21600_3 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b21600_3) == 24, "");
#define s_141b21600_0 class_14652b910

struct class_14652ba50;
struct s_141b21600_3;
struct s_140090fb0_0;

void sub_141b21600(struct class_14652ba50 *a1, struct s_143b5d240_2 *a2, uint64_t a3, struct s_141b21600_3 *a4, uint64_t a5);
void *sub_141b21900(int32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
