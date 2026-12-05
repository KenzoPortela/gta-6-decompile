#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a18740_0 s_1404cd4d0_32
#define s_141a18740_1 s_1410f4d70_35
#define s_141a18890_0 s_140013a90_1
#define s_141a18890_2 s_14004d0b0_0
#define s_141a18890_32 s_140afa200_36
#define s_141a18890_33 s_14003bf10_33
#define s_1410f4d70_35 s_140005030_32

struct s_141a18890_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[148];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a18890_34) == 200, "");
struct s_141a18890_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[388];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[4];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a18890_35) == 408, "");
struct s_141a18890_36 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[388];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[4];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a18890_36) == 408, "");
struct s_141a18890_37 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[396];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a18890_37) == 408, "");

struct s_1404cd4d0_32;
struct s_140005030_32;
struct s_140013a90_1;
struct s_14004d0b0_0;

extern const uint8_t g_1461ff510[];

int32_t sub_141a18740(struct s_141a18740_0 *a1, struct s_141a18740_1 *a2, uint32_t a3);
int32_t sub_141a18870(uint32_t a1);
void sub_141a18890(struct s_141a18890_0 *a1, uint32_t a2, struct s_141a18890_2 *a3, void *a4, uint64_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
