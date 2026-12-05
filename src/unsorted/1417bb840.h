#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417bb840_0 s_14050f390_33
#define s_1417bb840_1 s_14000e2a0_40
#define s_1417bb910_0 s_140094bc0_1
#define s_1417bb970_33 s_140088f00_0
#define s_144fe47a0_0 s_1400016d0_33

struct s_1417bb910_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[116];
    uint64_t f0x78_64;
    uint16_t f0x80_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bb910_1) == 130, "");
struct s_1417bb970_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bb970_32) == 16, "");
struct s_1417bb970_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bb970_34) == 16, "");
struct s_1417bb970_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bb970_35) == 16, "");

struct s_14050f390_33;
struct s_14000e2a0_40;
struct s_140094bc0_1;
struct s_1417bb910_1;
struct s_1400016d0_33;

int8_t sub_1417bb840(struct s_1417bb840_0 *a1, struct s_1417bb840_1 *a2, struct s_144fe47a0_0 *a3, uint8_t a4);
void sub_1417bb910(struct s_1417bb910_0 *a1, struct s_1417bb910_1 *a2);
int32_t sub_1417bb970(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
