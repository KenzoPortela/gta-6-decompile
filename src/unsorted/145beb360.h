#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145beb740_0 s_140107cf0_0
#define s_145beb360_32 s_140096f50_193

struct s_145beb360_0 {
    uint8_t _pad_0x0[272];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[28];
    uint8_t f0x130_8;
    uint8_t _pad_0x131[7];
    uint64_t f0x138_64;
    uint16_t f0x140_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145beb360_0) == 322, "");
struct s_145beb680_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145beb680_0) == 16, "");

struct s_145beb360_0;
struct s_145beb680_0;
struct s_140107cf0_0;

void sub_145beb360(struct s_145beb360_0 *a1, uint64_t a2);
void sub_145beb680(struct s_145beb680_0 *a1);
int8_t sub_145beb6e0(void *a1, void *a2, uint64_t a3);
void sub_145beb740(struct s_145beb740_0 *a1);

#ifdef __cplusplus
}
#endif
