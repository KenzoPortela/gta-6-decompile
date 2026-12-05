#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e9c4f0_32 s_140067900_33
#define s_143e9c4f0_33 s_140c272f0_34
#define s_143e9c4f0_34 s_140003340_34
#define s_143e9c4f0_35 s_140c272f0_34
#define s_143e9c4f0_36 s_140003340_34
#define s_143e9c910_32 s_140c272f0_34
#define s_143e9c910_33 s_140003340_34
#define s_143e9c910_34 s_140c272f0_34
#define s_143e9c910_35 s_140003340_34
#define s_143e9ccc0_32 s_140c272f0_34
#define s_143e9ccc0_33 s_140003340_34
#define s_143e9ceb0_1 s_142eba160_0
#define s_143e9ceb0_32 s_140c272f0_34
#define s_143e9ceb0_33 s_140003340_34

struct s_143e9c4f0_2 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e9c4f0_2) == 40, "");
struct s_143e9c910_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e9c910_0) == 32, "");
struct s_143e9c910_1 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[1];
    uint16_t f0xa_16;
    uint8_t _pad_0xc[8];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e9c910_1) == 48, "");
struct s_143e9ccc0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e9ccc0_0) == 24, "");
struct s_143e9ccc0_1 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint8_t f0x6_8;
    uint8_t _pad_0x7[5];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e9ccc0_1) == 24, "");
struct s_143e9ceb0_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e9ceb0_0) == 24, "");

struct s_143e9c4f0_2;
struct s_143e9c910_0;
struct s_143e9c910_1;
struct s_143e9ccc0_0;
struct s_143e9ccc0_1;
struct s_143e9ceb0_0;
struct s_142eba160_0;

int32_t sub_143e9c4f0(uint32_t a1, uint32_t a2, struct s_143e9c4f0_2 *a3);
uint64_t sub_143e9c910(struct s_143e9c910_0 *a1, struct s_143e9c910_1 *a2);
uint64_t sub_143e9ccc0(struct s_143e9ccc0_0 *a1, struct s_143e9ccc0_1 *a2, uint32_t a3);
uint64_t sub_143e9ceb0(struct s_143e9ceb0_0 *a1, struct s_143e9ceb0_1 *a2);

#ifdef __cplusplus
}
#endif
