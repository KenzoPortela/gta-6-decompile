#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422b76a0_32 s_140384c90_32
#define s_1422b7990_32 s_140244da0_34
#define s_1422b8210_32 s_140244da0_34
#define s_1422b8210_33 s_140244da0_34
#define s_1422b8210_34 s_140244da0_34
#define s_1422b8210_35 s_140244da0_34
#define s_1422b8370_32 s_140244da0_34

struct s_1422b7670_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422b7670_0) == 32, "");
struct s_1422b76a0_33 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422b76a0_33) == 112, "");

#define s_141561e30_0 class_1461a2c90
struct class_1461a2c90;
struct s_1422b7670_0;

uint64_t sub_1422b7670(struct s_1422b7670_0 *a1, void *a2);
uint64_t sub_1422b76a0(struct s_141561e30_0 *a1, uint64_t a2, void *a3, uint64_t a4);
void sub_1422b7990(void *a1, void *a2, int64_t a3);
void sub_1422b8210(void *a1, int64_t a2, uint64_t a3, void *a4);
void sub_1422b8370(void *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
