#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14376e640_1 s_1400095e0_32
#define s_14376e640_2 s_1400095e0_32
#define s_14376e640_32 s_140217870_34
#define s_14376e640_33 s_14003aff0_32
#define s_14376e640_34 s_14003aff0_32

struct s_14376e640_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2104];
    uint32_t f0x840_32;
    uint32_t f0x844_32;
    uint64_t f0x848_64;
    uint32_t f0x850_32;
    uint32_t f0x854_32;
    uint64_t f0x858_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14376e640_0) == 2144, "");

struct s_14376e640_0;
struct s_1400095e0_32;
struct s_1400095e0_32;

uint64_t sub_14376e640(struct s_14376e640_0 *a1, struct s_14376e640_1 *a2, struct s_14376e640_2 *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
