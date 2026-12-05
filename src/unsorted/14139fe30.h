#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413a0310_32 s_1400016d0_33
#define s_1413a0290_32 s_140302130_0
#define s_1413a0290_0 s_140406bd0_0
#define s_1413a0310_0 s_140406bd0_0
#define s_14139fe30_32 s_140211a60_33
#define s_1413a0310_33 s_1403e5180_34
#define s_1413a0310_34 s_140001440_34
#define s_1413a0310_35 s_14000b5b0_33
#define s_1413a0310_36 s_140004ce0_1
#define s_1413a0550_32 s_140211a60_33
#define s_1413a0550_33 s_140211a60_33
#define s_1413a06f0_32 s_140211a60_33
#define s_14041e2c0_0 s_140406bd0_0

struct s_1413a0490_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[64];
            uint32_t f0x50_32;
            uint64_t f0x54_64;
            uint16_t f0x5c_16;
            uint8_t f0x5e_8;
            uint8_t _pad_0x5f[17];
            uint32_t f0x70_32;
            uint8_t _pad_0x74[28];
            uint64_t f0x90_64;
            uint64_t f0x98_64;
            uint32_t f0xa0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[88];
            uint32_t f0x58_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[91];
            uint32_t f0x5b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a0490_32) == 164, "");
#define s_14139fe30_0 class_1463fa7c0
#define s_1413a0490_0 class_146404bd0

struct class_1464029b0;
struct class_146404bd0;
struct class_14640b320;
struct s_140406bd0_0;
struct s_140406bd0_0;
struct s_140406bd0_0;
struct s_14342ada0_1;

extern uint8_t g_148761648[];
extern uint8_t g_148761650[];
extern uint8_t g_148763090[];
extern uint8_t g_148763098[];
extern uint8_t g_148763158[];
extern uint8_t g_148763160[];
extern uint64_t g_148764d68;
extern uint64_t g_148764da8;
extern uint64_t g_148764dc8;

void sub_14139fe30(struct class_146404bd0 *a1);
void sub_1413a0250(struct s_14041e2c0_0 *a1, void *a2, uint8_t a3);
void sub_1413a0290(struct s_1413a0290_0 *a1);
void sub_1413a0310(struct s_1413a0310_0 *a1, void *a2, uint64_t a3);
void sub_1413a0490(struct class_146404bd0 *a1, struct s_14342ada0_1 *a2);

#ifdef __cplusplus
}
#endif
