#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144da6c30_0 s_140006000_1
#define s_144da6c30_32 s_140006000_32
#define s_144da6750_33 s_140034e90_1
#define s_144da6750_34 s_140075a70_38
#define s_144da6750_32 s_1405668f0_0
#define s_144da6750_0 s_1409f8970_34
#define s_144da6750_36 s_144da6750_35
#define s_144da6bc0_1 s_140005a50_0
#define s_144da6bf0_1 s_14007c4d0_32
#define s_144da6c80_32 s_140214c90_1

struct s_144da6750_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144da6750_2) == 68, "");
struct s_144da6750_35 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[1];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144da6750_35) == 12, "");

struct s_1409f8970_34;
struct s_144da6750_2;
struct s_140005a50_0;
struct s_14007c4d0_32;
struct s_140006000_1;

void sub_144da66d0(struct s_144da6750_0 *a1, void *a2, uint16_t a3, struct s_144da6750_2 *a4);
int32_t sub_144da6750(struct s_144da6750_0 *a1, uint16_t a2, struct s_144da6750_2 *a3);
int16_t sub_144da6bc0(uint16_t a1, struct s_144da6bc0_1 *a2, void *a3);
int16_t sub_144da6bf0(uint16_t a1, struct s_144da6bf0_1 *a2, void *a3);
float sub_144da6c30(struct s_144da6c30_0 *a1, uint32_t a2);
int8_t sub_144da6c80(uint64_t a1, uint64_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
