#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a5c080_33 s_1400016d0_33
#define s_141a5c080_34 s_1400016d0_33
#define s_141a5c080_0 s_1402112f0_0
#define s_141a5c3f0_0 s_1402112f0_0
#define s_141a5c080_32 s_140001440_34
#define s_141a5c080_36 s_140003340_34
#define s_141a5c080_37 s_1400019e0_34
#define s_141a5c080_39 s_140080b90_33
#define s_141a5c080_41 s_14121c480_37
#define s_141a5c3a0_32 s_140c2faa0_35
#define s_141a5c3f0_32 s_140001440_32

struct s_141a5c080_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[88];
            uint64_t f0x58_64;
            uint8_t _pad_0x60[804];
            uint8_t f0x384_8;
            uint8_t _pad_0x385[539];
            uint8_t f0x5a0_8;
            uint8_t _pad_0x5a1[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1440];
            uint16_t f0x5a0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a5c080_35) == 1442, "");
struct s_141a5c080_38 {
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64;
    uint8_t _pad_0x1a0[816];
    uint8_t f0x4d0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a5c080_38) == 1233, "");
struct s_141a5c080_40 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a5c080_40) == 1096, "");

#define s_140d52a40_0 class_146393b60
struct class_146393b60;
struct s_1402112f0_0;
struct s_1402112f0_0;

extern uint32_t g_149dc55a4;

void sub_141a5c080(struct s_141a5c080_0 *a1);
int8_t sub_141a5c370(struct s_140d52a40_0 *a1);
void sub_141a5c3a0(void *a1, void *a2);
uint64_t sub_141a5c3f0(struct s_141a5c3f0_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
