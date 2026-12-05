#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455614a0_1 s_140285ff0_54
#define s_1455614a0_2 s_140eac580_39
#define s_1455614a0_32 s_140145b90_0

struct s_1455614a0_0 {
    uint8_t _pad_0x0[96];
    uint16_t f0x60_16;
    uint16_t f0x62_16;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455614a0_0) == 112, "");

struct s_1455614a0_0;
struct s_140285ff0_54;
struct s_140eac580_39;

void sub_1455614a0(struct s_1455614a0_0 *a1, struct s_1455614a0_1 *a2, struct s_1455614a0_2 *a3);

#ifdef __cplusplus
}
#endif
