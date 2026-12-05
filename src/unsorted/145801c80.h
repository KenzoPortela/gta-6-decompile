#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145801c80_32 s_1400016d0_33
#define s_145801d70_0 s_1400016d0_33
#define s_145801d70_34 s_140001440_32

struct s_145801d70_32 {
    uint8_t _pad_0x0[360];
    uint64_t f0x168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145801d70_32) == 368, "");
struct s_145801d70_33 {
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[519];
    uint32_t f0x228_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145801d70_33) == 556, "");
#define s_145801c80_0 class_1464036a0

struct class_1464036a0;
struct s_1400016d0_33;

int32_t sub_145801c80(struct class_1464036a0 *a1);
int8_t sub_145801d70(struct s_145801d70_0 *a1);

#ifdef __cplusplus
}
#endif
