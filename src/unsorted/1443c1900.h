#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443c1f20_0 s_1400016d0_33
#define s_1443c1fb0_0 s_1400016d0_33
#define s_1443c1e50_1 s_1443c1900_1
#define s_1443c1fb0_33 s_1443c1900_1
#define s_1443c1e50_32 s_1443c1900_32
#define s_1443c1fb0_34 s_1443c1900_32
#define s_1443c1900_33 s_1401a0eb0_33
#define s_1443c1900_36 s_140057c80_38
#define s_1443c1e50_33 s_140082570_33
#define s_1443c1e50_34 s_140212470_32
#define s_1443c1f20_32 s_140001000_32
#define s_1443c1f20_33 s_140001000_32
#define s_1443c1fb0_32 s_1400d5340_47
#define s_1443c1fb0_35 s_140003c30_33
#define s_1443c1fb0_36 s_1400d5340_47

struct s_1443c1900_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c1900_1) == 282, "");
struct s_1443c1900_32 {
    uint8_t _pad_0x0[840];
    uint32_t f0x348_32;
    uint32_t f0x34c_32;
    uint8_t _pad_0x350[14];
    uint8_t f0x35e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c1900_32) == 863, "");
struct s_1443c1900_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c1900_35) == 24, "");
#define s_1443c1900_0 class_1462e6510
#define s_1443c1e50_0 class_1462e6510
#define s_1443c1900_34 class_146699e40
#define s_1443c1900_37 class_146699e40

#define s_1443c1900_0 class_1462e6510
struct class_1462e6510;
struct s_1443c1900_1;
#define s_1443c1e50_0 class_1462e6510
struct class_1462e6510;
struct s_1443c1900_1;
struct s_1400016d0_33;
struct s_1400016d0_33;

uint128_t sub_1443c1900(struct s_1443c1900_0 *a1, struct s_1443c1900_1 *a2);
int8_t sub_1443c1e50(struct s_1443c1e50_0 *a1, struct s_1443c1e50_1 *a2);
uint64_t sub_1443c1f20(struct s_1443c1f20_0 *a1, void *a2, void *a3, void *a4);
void sub_1443c1fb0(struct s_1443c1fb0_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
