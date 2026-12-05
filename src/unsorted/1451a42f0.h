#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451a42f0_0 s_1408f6da0_32
#define s_1451a42f0_32 s_140001550_32
#define s_1451a4400_1 s_1407de290_33

struct s_1451a42f0_33 {
    uint8_t _pad_0x0[5232];
    uint64_t f0x1470_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451a42f0_33) == 5240, "");
struct s_1451a4400_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451a4400_0) == 40, "");

struct s_1408f6da0_32;
struct s_1451a4400_0;
struct s_1407de290_33;

struct s_1451a4400_0 *sub_1451a42f0(struct s_1451a42f0_0 *a1, uint32_t a2);
struct s_1451a4400_0 *sub_1451a4400(struct s_1451a4400_0 *a1, struct s_1451a4400_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
