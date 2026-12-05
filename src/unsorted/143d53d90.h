#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d53d90_32 s_1400e7bc0_33
#define s_143d53d90_33 s_1400e7bc0_34

struct s_143d53d90_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[529];
    uint8_t f0x221_8;
    uint8_t _pad_0x222[566];
    union { uint32_t f0x458_32; float f0x458_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d53d90_0) == 1116, "");

struct s_143d53d90_0;

int32_t sub_143d53d90(struct s_143d53d90_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
