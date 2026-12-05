#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a98a00_0 s_141502e00_0
#define s_141a98f20_0 s_141503a60_0
#define s_141a98f20_32 s_141503ae0_32
#define s_141a99150_32 s_14000b5b0_33

struct s_141a98e60_0 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[40];
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a98e60_0) == 89, "");
struct s_141a98e90_0 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[25];
    uint8_t f0x59_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a98e90_0) == 90, "");
struct s_141a98f70_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1184];
            uint64_t f0x4a0_64;
            uint16_t f0x4a8_16;
            uint8_t _pad_0x4aa[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1192];
            uint32_t f0x4a8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a98f70_0) == 1196, "");
struct s_141a99000_0 {
    uint8_t _pad_0x0[5832];
    uint64_t f0x16c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a99000_0) == 5840, "");
struct s_141a99090_0 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[2];
    uint8_t f0x5a_8;
    uint8_t f0x5b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a99090_0) == 92, "");

struct class_14636a0d0;
struct class_14636b4e0;
struct class_14636f820;
struct class_14636fe50;
struct class_1466e5520;
struct s_141502e00_0;
struct s_141a98e60_0;
struct s_141a98e90_0;
struct s_141503a60_0;
struct s_141a98f70_0;
struct s_141a99000_0;
struct s_141a99090_0;

void sub_141a98a00(struct s_141a98a00_0 *a1, uint32_t a2);
void sub_141a98e30(struct s_141a98e60_0 *a1);
void sub_141a98e60(struct s_141a98e60_0 *a1);
void sub_141a98e90(struct s_141a98e90_0 *a1);
void sub_141a98f20(struct s_141a98f20_0 *a1);
void sub_141a98f70(struct s_141a98f70_0 *a1);
uint64_t sub_141a99000(struct s_141a99000_0 *a1, uint64_t a2);
void sub_141a99090(struct s_141a99090_0 *a1);
uint64_t sub_141a99150(void *a1);

#ifdef __cplusplus
}
#endif
