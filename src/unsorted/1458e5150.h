#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458e5150_0 s_1400016d0_33
#define s_1458e51c0_1 s_1400016d0_33
#define s_1458e5200_33 s_14002cd70_0
#define s_1458e5200_0 s_140104bc0_38
#define s_1458e5350_0 s_140104bc0_38
#define s_1458e53c0_0 s_1423c2bf0_0
#define s_1458e53d0_0 s_144211360_32
#define s_1423c2bf0_0 s_1407e8440_32

struct s_1458e5200_32 {
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458e5200_32) == 480, "");

struct class_1465a8b10;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140104bc0_38;
struct s_140104bc0_38;
struct s_1407e8440_32;
struct s_144211360_32;

void sub_1458e5150(struct s_1458e5150_0 *a1, uint32_t a2);
void sub_1458e51c0(struct class_1465a8b10 *a1, struct s_1458e51c0_1 *a2);
void sub_1458e5200(struct s_1458e5200_0 *a1, uint32_t a2);
void sub_1458e5350(struct s_1458e5350_0 *a1);
void sub_1458e53c0(struct s_1458e53c0_0 *a1);
uint128_t sub_1458e53d0(struct s_1458e53d0_0 *a1);

#ifdef __cplusplus
}
#endif
