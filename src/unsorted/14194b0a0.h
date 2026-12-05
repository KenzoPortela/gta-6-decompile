#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14194b0a0_32 s_140018d40_32
#define s_14194b530_1 s_140018d40_32
#define s_14194b0d0_0 s_140066dc0_0
#define s_14194b120_0 s_140066dc0_0
#define s_14194b300_32 s_140ced3b0_0
#define s_14194b300_0 s_141233b40_0
#define s_14194b180_32 s_14177a480_36
#define s_14194b0a0_0 s_140018d40_0
#define s_14194b530_32 s_140018fc0_32

struct s_14194b530_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194b530_33) == 24, "");

struct class_1463b57f0;
struct s_140018d40_0;
struct s_140066dc0_0;
struct s_140066dc0_0;
struct s_141233b40_0;
struct s_140018d40_32;

void sub_14194b0a0(struct s_14194b0a0_0 *a1);
void sub_14194b0d0(struct s_14194b0d0_0 *a1);
void sub_14194b120(struct s_14194b120_0 *a1);
void sub_14194b300(struct s_14194b300_0 *a1);
void sub_14194b530(uint32_t a1, struct s_14194b530_1 *a2);

#ifdef __cplusplus
}
#endif
