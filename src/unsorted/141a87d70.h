#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a87d70_32 s_1406b19e0_16
#define s_141a87d70_33 s_1406b19e0_16
#define s_1451a42f0_0 s_1408f6da0_32

struct s_141a87d70_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a87d70_0) == 24, "");
struct s_141a87d70_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a87d70_1) == 34, "");

struct s_141a87d70_0;
struct s_141a87d70_1;
struct s_1408f6da0_32;

void sub_141a87d70(struct s_141a87d70_0 *a1, struct s_141a87d70_1 *a2, struct s_1451a42f0_0 *a3, struct s_1451a42f0_0 *a4);

#ifdef __cplusplus
}
#endif
