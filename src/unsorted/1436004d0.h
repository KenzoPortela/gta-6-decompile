#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436006e0_33 s_140070be0_0
#define s_1436006e0_35 s_142847290_0

struct s_1436004d0_32 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436004d0_32) == 16, "");
struct s_143600590_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[12];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[12];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143600590_0) == 156, "");
struct s_143600590_32 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143600590_32) == 16, "");
struct s_1436006e0_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436006e0_32) == 16, "");
struct s_1436006e0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436006e0_34) == 16, "");
struct s_1436006e0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436006e0_36) == 16, "");
struct s_1436006e0_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436006e0_37) == 16, "");
struct s_1436008b0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[1];
    uint8_t f0x5_8;
    uint8_t _pad_0x6[2];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436008b0_32) == 16, "");
struct s_143600920_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[1];
    uint8_t f0x5_8;
    uint8_t _pad_0x6[2];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143600920_32) == 16, "");

struct s_143600590_0;

void sub_1436004d0(void *a1, uint32_t a2, uint32_t a3);
int32_t sub_143600570(void *a1);
int8_t sub_143600590(struct s_143600590_0 *a1, uint32_t a2);
int32_t sub_1436006e0(void *a1, uint32_t a2, uint32_t a3, void *a4, uint32_t a5);
void sub_1436008b0(void *a1, uint32_t a2, uint32_t a3);
void sub_143600920(void *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
