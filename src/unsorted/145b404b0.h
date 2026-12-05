#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b40500_0 s_1401f45a0_32
#define s_145b40550_0 s_1401f45a0_32
#define s_145b40530_1 s_141d66670_32
#define s_145b405f0_0 s_145b40530_0

struct s_145b40530_0 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[452];
    uint8_t f0x208_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b40530_0) == 521, "");

struct class_1465fd810;
struct s_1401f45a0_32;
struct s_145b40530_0;
struct s_141d66670_32;
struct s_1401f45a0_32;
struct s_145b40530_0;

void sub_145b404b0(void);
void sub_145b40500(struct s_145b40500_0 *a1, uint64_t a2);
void sub_145b40530(struct s_145b40530_0 *a1, struct s_145b40530_1 *a2);
struct s_145b40550_0 *sub_145b40550(struct s_145b40550_0 *a1);
struct s_145b405f0_0 *sub_145b405f0(struct s_145b405f0_0 *a1);

#ifdef __cplusplus
}
#endif
