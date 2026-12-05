#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442c0f30_1 s_14002dec0_36
#define s_1442c1040_2 s_140003ab0_36
#define s_1442c10c0_0 s_140395ba0_33
#define s_1442c10c0_1 s_1400044d0_32
#define s_1442c10c0_32 s_140052c00_37
#define s_1442c1230_32 s_140007210_32
#define s_1401ef860_0 s_1401ea720_1

struct s_1442c0f30_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442c0f30_32) == 32, "");
struct s_1442c0f30_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442c0f30_33) == 40, "");
struct s_1442c0f30_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442c0f30_34) == 48, "");
struct s_1442c0f30_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[244];
    uint8_t f0xfc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442c0f30_35) == 253, "");
struct s_1442c0f30_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442c0f30_36) == 40, "");
struct s_1442c0f30_37 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442c0f30_37) == 48, "");
struct s_1442c10c0_2 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[156];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[53];
    uint8_t f0xfd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442c10c0_2) == 254, "");

struct class_1465d7c10;
struct s_1401ea720_1;
struct s_14002dec0_36;
struct s_140003ab0_36;
struct s_140395ba0_33;
struct s_1400044d0_32;
struct s_1442c10c0_2;

void sub_1442c1040(struct s_1442c10c0_0 *a1, uint16_t a2, struct s_1442c1040_2 *a3);
void sub_1442c10c0(struct s_1442c10c0_0 *a1, struct s_1442c10c0_1 *a2, struct s_1442c10c0_2 *a3);
uint64_t sub_1442c1230(struct s_1401ef860_0 *a1, uint8_t a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
