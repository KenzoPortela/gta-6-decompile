#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141908050_1 s_1401013c0_1
#define s_141908030_32 s_140101200_32
#define s_141908050_32 s_14020a340_34
#define s_141908150_0 s_140026830_32

struct s_141908050_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint16_t f0x24_16;
    uint8_t _pad_0x26[2];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141908050_0) == 76, "");

struct s_141908050_0;
struct s_1401013c0_1;
struct s_140026830_32;

int8_t sub_141907f60(struct s_141908050_0 *a1);
int8_t sub_141908030(uint64_t a1, uint8_t a2);
int8_t sub_141908050(struct s_141908050_0 *a1, struct s_141908050_1 *a2);
void sub_141908150(struct s_141908150_0 *a1, uint8_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
