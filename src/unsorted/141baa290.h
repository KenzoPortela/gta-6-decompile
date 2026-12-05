#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141baa290_0 s_1400016d0_33
#define s_141baa340_0 s_1400016d0_33
#define s_141baa2e0_32 s_1402eb170_32
#define s_141baa310_32 s_1404f6530_35
#define s_141baa340_33 s_140596da0_50
#define s_141baa3d0_1 s_14002cac0_1
#define s_140fd6b60_0 s_1400016d0_33

struct s_141baa340_32 {
    uint8_t _pad_0x0[4216];
    uint64_t f0x1078_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141baa340_32) == 4224, "");
struct s_141baa400_0 {
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141baa400_0) == 180, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14002cac0_1;
struct s_141baa400_0;

int8_t sub_141baa290(struct s_141baa290_0 *a1);
int8_t sub_141baa2e0(uint32_t a1);
int8_t sub_141baa310(uint32_t a1);
int32_t sub_141baa340(struct s_141baa340_0 *a1);
int8_t sub_141baa3c0(struct s_140fd6b60_0 *a1);
int32_t sub_141baa3d0(void *a1, struct s_141baa3d0_1 *a2, uint32_t a3);
int8_t sub_141baa400(struct s_141baa400_0 *a1);

#ifdef __cplusplus
}
#endif
