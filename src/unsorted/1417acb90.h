#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417acb90_0 s_1412e6b40_0
#define s_1417acd20_0 s_1412e6b40_0
#define s_1417acb90_32 s_1406efa50_0
#define s_1417acb90_33 s_14007d080_36
#define s_144dd3550_0 s_140258b20_0

struct s_1417acd20_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1];
            uint32_t f0x1_32;
            uint16_t f0x5_16;
            uint8_t f0x7_8;
            uint16_t f0x8_16;
            uint16_t f0xa_16;
            uint16_t f0xc_16;
            uint32_t f0xe_32;
            uint16_t f0x12_16;
            uint32_t f0x14_32;
            uint16_t f0x18_16;
            uint32_t f0x1a_32;
            uint32_t f0x1e_32;
            uint16_t f0x22_16;
            uint16_t f0x24_16;
            uint64_t f0x26_64;
            uint16_t f0x2e_16;
            uint32_t f0x30_32;
            uint16_t f0x34_16;
            uint16_t f0x36_16;
            uint64_t f0x38_64;
            uint8_t f0x40_8;
            uint16_t f0x41_16;
            uint32_t f0x43_32;
            uint16_t f0x47_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2];
            uint8_t f0x2_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417acd20_1) == 73, "");
#define s_1417acc70_32 class_14618dfd0

struct s_1412e6b40_0;
struct s_1412e6b40_0;
struct s_1417acd20_1;
struct s_140258b20_0;

extern uint32_t g_14aa282ec;
extern uint64_t g_14aa282f8;

void sub_1417acb90(struct s_1417acb90_0 *a1, uint32_t a2, struct s_144dd3550_0 *a3, uint64_t a4);
uint64_t sub_1417acc60(struct s_144dd3550_0 *a1, uint32_t a2);
uint64_t sub_1417acc70(uint32_t a1, uint64_t a2);
void sub_1417acd20(struct s_1417acd20_0 *a1, struct s_1417acd20_1 *a2);

#ifdef __cplusplus
}
#endif
