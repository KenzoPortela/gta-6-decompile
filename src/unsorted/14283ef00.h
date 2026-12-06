#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14283ef00_32 s_1400016d0_33
#define s_14283f010_0 s_1400016d0_33
#define s_14283f010_37 s_14002fc40_0
#define s_14283ef00_33 s_141417900_35
#define s_14283f010_33 s_1400b3140_34
#define s_14283f010_35 s_1402e0870_1
#define s_14283f010_36 s_1401f7500_153

struct s_14283ef00_0 {
    uint8_t _pad_0x0[264];
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[344];
    uint64_t f0x268_64;
    uint8_t _pad_0x270[2352];
    uint32_t f0xba0_32;
    uint8_t _pad_0xba4[76];
    uint32_t f0xbf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14283ef00_0) == 3060, "");
struct s_14283f010_32 {
    uint8_t _pad_0x0[4264];
    uint64_t f0x10a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14283f010_32) == 4272, "");
struct s_14283f010_34 {
    uint8_t _pad_0x0[4216];
    uint64_t f0x1078_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14283f010_34) == 4224, "");

struct s_14283ef00_0;
struct s_1400016d0_33;

extern uint8_t g_14a923098;
extern uint32_t g_14a9ae048;

int8_t sub_14283ef00(struct s_14283ef00_0 *a1, uint8_t a2);
int32_t sub_14283f010(struct s_14283f010_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
