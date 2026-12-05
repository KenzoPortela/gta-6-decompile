#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145853380_2 s_1458532a0_32
#define s_1458532a0_33 s_140050480_35
#define s_145853380_1 s_1400065c0_32
#define s_145853380_32 s_1458532a0_34

struct s_1458532a0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458532a0_32) == 24, "");
struct s_1458532a0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458532a0_34) == 16, "");
struct s_145853380_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145853380_0) == 16, "");

struct s_145853380_0;
struct s_1400065c0_32;
struct s_1458532a0_32;

void sub_145853260(uint64_t a1, uint32_t a2);
void sub_1458532a0(uint64_t a1, uint32_t a2);
int32_t sub_145853350(uint64_t a1);
void sub_145853380(struct s_145853380_0 *a1, struct s_145853380_1 *a2, struct s_145853380_2 *a3);

#ifdef __cplusplus
}
#endif
