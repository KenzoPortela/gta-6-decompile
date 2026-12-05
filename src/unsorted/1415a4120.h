#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415a4570_1 s_140052c00_37
#define s_1415a4570_2 s_14006aff0_33

struct s_1415a4120_1 {
    uint8_t _pad_0x0[10];
    uint8_t f0xa_8;
    uint8_t _pad_0xb[9];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[20];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[24];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a4120_1) == 124, "");
struct s_1415a4580_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a4580_0) == 80, "");
struct s_1415a4580_32 {
    uint8_t _pad_0x0[10];
    uint8_t f0xa_8;
    uint8_t _pad_0xb[9];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[20];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a4580_32) == 88, "");

struct s_1406d6e90_0;
struct s_1415a4120_1;
struct s_140052c00_37;
struct s_14006aff0_33;
struct s_1415a4580_0;

extern uint32_t g_14a9b1a38;

void sub_1415a4120(void *a1, struct s_1415a4120_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint32_t a10, uint64_t a11, uint64_t a12);
void sub_1415a4570(struct s_1406d6e90_0 *a1, struct s_1415a4570_1 *a2, struct s_1415a4570_2 *a3, uint64_t a4);
void sub_1415a4580(struct s_1415a4580_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
