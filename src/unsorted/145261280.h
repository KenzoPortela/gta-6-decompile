#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145261280_1 s_14006a390_1
#define s_145261280_2 s_14006a390_1
#define s_145261280_0 s_14082e1a0_33
#define s_145261330_32 s_140001550_32
#define s_145261330_33 s_140001550_33
#define s_145261330_34 s_140003a10_33
#define s_145261330_35 s_140003fc0_33

struct s_145261280_3 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[19];
    uint8_t f0x2b_8;
    uint8_t _pad_0x2c[2];
    uint8_t f0x2e_8;
    uint8_t _pad_0x2f[1];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145261280_3) == 52, "");

struct s_14082e1a0_33;
struct s_14006a390_1;
struct s_14006a390_1;
struct s_145261280_3;

extern uint32_t g_14a15e2b0;
extern uint32_t g_14a15e2b4;

int8_t sub_145261280(struct s_145261280_0 *a1, struct s_145261280_1 *a2, struct s_145261280_2 *a3, struct s_145261280_3 *a4, uint64_t a5);
void sub_145261330(void);

#ifdef __cplusplus
}
#endif
