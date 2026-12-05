#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a674b0_32 s_1400016d0_33
#define s_141a674b0_0 s_140030170_0
#define s_141a674b0_34 s_14014bcc0_33
#define s_141a67730_0 s_14014bcc0_33
#define s_141a67730_32 s_14014bcc0_33
#define s_141a67780_0 s_14046d2f0_1
#define s_141a674b0_33 s_1403c7ca0_33
#define s_141a674b0_35 s_140052c00_37
#define s_141a676a0_34 s_14004a9e0_33
#define s_141a676a0_36 s_1403930b0_47
#define s_141a67720_0 s_14089a960_0

struct s_141a676a0_32 {
    uint8_t _pad_0x0[1640];
    uint64_t f0x668_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a676a0_32) == 1648, "");
struct s_141a676a0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a676a0_33) == 40, "");
struct s_141a676a0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[648];
    uint64_t f0x290_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a676a0_35) == 664, "");

struct s_140030170_0;
struct s_14089a960_0;
struct s_14014bcc0_33;
struct s_14046d2f0_1;

uint64_t sub_141a674b0(struct s_141a674b0_0 *a1, uint64_t a2, void *a3);
uint64_t sub_141a676a0(uint32_t a1);
void sub_141a67720(struct s_141a67720_0 *a1);
void sub_141a67730(struct s_141a67730_0 *a1, uint32_t a2);
void sub_141a67780(struct s_141a67780_0 *a1, uint64_t a2, void *a3);

#ifdef __cplusplus
}
#endif
