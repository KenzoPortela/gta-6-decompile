#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445bb150_2 s_140132610_33
#define s_1445bb150_33 s_140b604b0_33
#define s_1445bb3f0_34 s_140004ce0_1
#define s_1445bb4c0_33 s_1402430f0_32
#define s_1445bb5a0_0 s_140003ab0_36
#define s_1445bb5a0_1 s_140530500_33
#define s_1445bb5d0_0 s_140073f60_0

struct s_1445bb150_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[17];
            uint8_t f0x11_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445bb150_1) == 20, "");
struct s_1445bb150_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445bb150_32) == 24, "");
struct s_1445bb3f0_1 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445bb3f0_1) == 104, "");
struct s_1445bb3f0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445bb3f0_32) == 32, "");
struct s_1445bb3f0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445bb3f0_33) == 72, "");
struct s_1445bb4c0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445bb4c0_32) == 24, "");
#define s_1445bb600_0 class_14663d2d0

struct class_146637080;
struct s_1445bb150_1;
struct s_140132610_33;
struct s_1445bb3f0_1;
struct s_140003ab0_36;
struct s_140530500_33;
struct s_140073f60_0;
#define s_1445bb600_0 class_14663d2d0
struct class_14663d2d0;

void *sub_1445bb5a0(struct s_1445bb5a0_0 *a1, struct s_1445bb5a0_1 *a2);
int32_t sub_1445bb5d0(struct s_1445bb5d0_0 *a1);
uint64_t sub_1445bb600(struct s_1445bb600_0 *a1);
int32_t sub_1445bb630(int32_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
