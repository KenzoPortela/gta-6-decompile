#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141344d90_0 s_140989830_0
#define s_141344ed0_0 s_141343bd0_0
#define s_141344ed0_1 s_141343bd0_0
#define s_141344ed0_2 s_141343bd0_0
#define s_141343bd0_32 s_140255650_32
#define s_141343bd0_33 s_14006aff0_33
#define s_141343bd0_34 s_14076b190_32
#define s_141344d90_1 s_140058f30_0
#define s_141344d90_32 s_140255650_32

struct s_141343bd0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141343bd0_0) == 28, "");

struct s_141343bd0_0;
struct s_140989830_0;
struct s_140058f30_0;
struct s_141343bd0_0;
struct s_141343bd0_0;
struct s_141343bd0_0;

void sub_141343bd0(struct s_141343bd0_0 *a1, struct s_141343bd0_0 *a2, int64_t a3);
int32_t sub_141344d90(struct s_141344d90_0 *a1, struct s_141344d90_1 *a2);
void sub_141344ed0(struct s_141344ed0_0 *a1, struct s_141344ed0_1 *a2, struct s_141344ed0_2 *a3);

#ifdef __cplusplus
}
#endif
