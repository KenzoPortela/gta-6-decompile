#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142396e60_0 s_141f6a850_32
#define s_142396ec0_0 s_142396e80_0
#define s_141a309e0_0 s_14026bae0_32

struct s_142396e80_0 {
    uint8_t _pad_0x0[1328];
    uint32_t f0x530_32;
    uint8_t _pad_0x534[1];
    uint8_t f0x535_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142396e80_0) == 1334, "");

struct s_14026bae0_32;
struct s_141f6a850_32;
struct s_142396e80_0;
struct s_142396e80_0;

void sub_142396e60(struct s_142396e60_0 *a1);
void sub_142396e80(struct s_142396e80_0 *a1);
int32_t sub_142396eb0(uint8_t a1, uint8_t a2);
void sub_142396ec0(struct s_142396ec0_0 *a1);
void sub_142396f30(struct s_141a309e0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
