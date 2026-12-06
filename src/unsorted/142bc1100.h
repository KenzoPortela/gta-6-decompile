#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bc1100_0 s_140001550_33
#define s_142bc1180_32 s_140001140_32
#define s_142bc1180_33 s_1404b09f0_33
#define s_142bc1520_32 s_1400b2080_37
#define s_142bc1520_33 s_140001140_32
#define s_142bc1520_34 s_140001440_32

struct s_142bc1520_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[148];
    uint32_t f0xbc_32;
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[516];
    uint32_t f0x2cc_32;
    uint8_t _pad_0x2d0[112];
    uint64_t f0x340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bc1520_0) == 840, "");

struct s_140001550_33;
struct s_142bc1520_0;

extern uint64_t g_14abcde88;
extern uint64_t g_14abcdf28;

void sub_142bc1100(struct s_142bc1100_0 *a1);
void sub_142bc1180(void);
void sub_142bc1230(void);
void sub_142bc1400(void);
void sub_142bc1440(void *a1);
void sub_142bc14e0(uint64_t a1);
void sub_142bc1500(uint64_t a1);
void sub_142bc1520(struct s_142bc1520_0 *a1);

#ifdef __cplusplus
}
#endif
