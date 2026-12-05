#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ed6ff0_0 s_14020a340_34
#define s_143ed6ff0_1 s_140003340_34
#define s_143ed6ff0_32 s_14020a340_34
#define s_143ed6ff0_35 s_140006000_32
#define s_143ed6ff0_36 s_14020a340_34
#define s_143ed6ff0_39 s_140006000_32
#define s_143ed6ff0_40 s_14020a340_34
#define s_143ed75c0_0 s_140975040_0
#define s_143ed79d0_0 s_140975040_0
#define s_143ed7a40_1 s_140465aa0_0

struct s_143ed6f50_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ed6f50_0) == 20, "");
struct s_143ed6f50_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ed6f50_32) == 28, "");
struct s_143ed6ff0_33 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ed6ff0_33) == 88, "");
struct s_143ed6ff0_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ed6ff0_34) == 16, "");
struct s_143ed6ff0_37 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ed6ff0_37) == 88, "");
struct s_143ed6ff0_38 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ed6ff0_38) == 16, "");
struct s_143ed7630_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ed7630_0) == 32, "");
#define s_143ed7af0_0 class_14668c330

struct class_14668c330;
struct s_143ed6f50_0;
struct s_14020a340_34;
struct s_140003340_34;
struct s_140975040_0;
struct s_143ed7630_0;
struct s_140975040_0;
struct s_140465aa0_0;
#define s_143ed7af0_0 class_14668c330
struct class_14668c330;
#define s_144e3c970_0 class_14668c330
struct class_14668c330;

void sub_143ed6f50(struct s_143ed6f50_0 *a1);
void sub_143ed6ff0(struct s_143ed6ff0_0 *a1, struct s_143ed6ff0_1 *a2, uint64_t a3, uint128_t a4);
void sub_143ed75c0(struct s_143ed75c0_0 *a1, void *a2, uint32_t a3);
float sub_143ed7630(struct s_143ed7630_0 *a1, struct class_14668c330 *a2, uint64_t a3, uint128_t a4);
void sub_143ed79d0(struct s_143ed79d0_0 *a1, void *a2, uint32_t a3);
void sub_143ed7a40(void *a1, struct s_143ed7a40_1 *a2, struct s_144e3c970_0 *a3, uint128_t a4);
void sub_143ed7af0(struct s_143ed7af0_0 *a1, void *a2, uint32_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
