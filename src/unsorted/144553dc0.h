#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144553f20_0 s_1400016d0_33
#define s_144554170_0 s_1400016d0_33
#define s_144554220_0 s_1400016d0_33
#define s_144553ff0_34 s_1400b2010_0
#define s_144553ff0_35 s_1401a30f0_1
#define s_144553dc0_32 s_140001830_35
#define s_144553df0_32 s_1400b9980_32
#define s_144553df0_33 s_14000bb80_34
#define s_144553df0_34 s_1400dbe70_16
#define s_144553df0_35 s_1400dbe70_16
#define s_144553f20_32 s_1400019e0_34
#define s_144553ff0_32 s_140001440_34
#define s_144554170_32 s_1404ed500_34
#define s_144554170_33 s_1405efa40_36
#define s_144554220_32 s_1404ed500_34
#define s_144554220_33 s_140974f70_0

struct s_144553ff0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144553ff0_0) == 24, "");
struct s_144553ff0_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[32];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144553ff0_33) == 113, "");

struct s_1400016d0_33;
struct s_144553ff0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;

void *sub_144553dc0(void *a1);
void sub_144553df0(void);
void sub_144553f20(struct s_144553f20_0 *a1, uint8_t a2);
void sub_144553ff0(struct s_144553ff0_0 *a1);
void sub_144554170(struct s_144554170_0 *a1);
void sub_144554220(struct s_144554220_0 *a1);

#ifdef __cplusplus
}
#endif
