#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143182960_32 s_14046d820_33
#define s_143182960_33 s_1400095a0_32
#define s_1431829a0_32 s_14046d820_33
#define s_1431829a0_33 s_1400095a0_32
#define s_1431829e0_32 s_14046d820_33
#define s_1431829e0_33 s_1400095a0_32
#define s_143182a20_32 s_14046d820_33
#define s_143182a20_33 s_1400095a0_32
#define s_143182a60_0 s_1400189b0_35
#define s_143182a60_32 s_1400095a0_32
#define s_143182ab0_0 s_1400189b0_35
#define s_143182ab0_32 s_1400095a0_32
#define s_143182b00_1 s_140004ce0_1

struct s_143182960_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143182960_0) == 20, "");
struct s_1431829a0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431829a0_0) == 20, "");
struct s_1431829e0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431829e0_0) == 20, "");
struct s_143182a20_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143182a20_0) == 20, "");

struct s_143182960_0;
struct s_1431829a0_0;
struct s_1431829e0_0;
struct s_143182a20_0;
struct s_1400189b0_35;
struct s_1400189b0_35;
struct s_140004ce0_1;

uint64_t sub_143182960(struct s_143182960_0 *a1);
uint64_t sub_1431829a0(struct s_1431829a0_0 *a1);
uint64_t sub_1431829e0(struct s_1431829e0_0 *a1);
uint64_t sub_143182a20(struct s_143182a20_0 *a1);
uint64_t sub_143182a60(struct s_143182a60_0 *a1);
uint64_t sub_143182ab0(struct s_143182ab0_0 *a1);
uint64_t sub_143182b00(void *a1, struct s_143182b00_1 *a2);
uint64_t sub_143182b80(void *a1, uint128_t a2, uint128_t a3);
uint64_t sub_143182be0(void *a1, uint128_t a2, uint128_t a3);
uint64_t sub_143182c40(void *a1, uint128_t a2, uint128_t a3);
uint64_t sub_143182ca0(void *a1, uint128_t a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
