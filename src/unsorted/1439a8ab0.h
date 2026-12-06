#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1439a8ab0_0 s_140c16380_38
#define s_1439a8b20_0 s_1400fb5b0_0
#define s_1439a8b20_2 s_14001b020_1
#define s_1439a8b20_16 s_14099f740_34

struct s_1439a8ab0_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439a8ab0_32) == 24, "");
struct s_1439a8b20_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439a8b20_32) == 24, "");

struct s_140c16380_38;
struct s_1400fb5b0_0;
struct s_14099f740_34;
struct s_14001b020_1;

void sub_1439a8ab0(struct s_1439a8ab0_0 *a1, uint32_t a2);
struct s_1439a8b20_16 *sub_1439a8b20(struct s_1439a8b20_0 *a1, void *a2, struct s_1439a8b20_2 *a3);

#ifdef __cplusplus
}
#endif
