#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451a4400_0 s_1406b19e0_16
#define s_1451a42f0_0 s_1408f6da0_32
#define s_1451a4400_1 s_1408f6da0_32
#define s_1451a42f0_32 s_140001550_32

struct s_1451a42f0_33 {
    uint8_t _pad_0x0[5232];
    uint64_t f0x1470_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451a42f0_33) == 5240, "");

struct s_1408f6da0_32;
struct s_1406b19e0_16;
struct s_1408f6da0_32;

struct s_1451a4400_0 *sub_1451a42f0(struct s_1451a42f0_0 *a1, uint32_t a2);
struct s_1451a4400_0 *sub_1451a4400(struct s_1451a4400_0 *a1, struct s_1451a4400_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
