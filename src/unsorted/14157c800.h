#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14157c800_32 s_140050480_35
#define s_14157cb00_32 s_140067900_33

struct s_14157c990_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157c990_0) == 24, "");
struct s_14157c990_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157c990_32) == 16, "");
struct s_14157ca00_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157ca00_32) == 44, "");

struct class_1461fd2a8;
struct class_1461fd2b0;
struct s_14157c990_0;

struct class_1461fd2a8 *sub_14157c990(struct s_14157c990_0 *a1);
void sub_14157c9f0(struct class_1461fd2a8 *a1, void *a2);
int32_t sub_14157cb00(uint32_t a1);

#ifdef __cplusplus
}
#endif
