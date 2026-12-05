#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14179e190_0 s_1400016d0_33
#define s_14179ded0_0 s_1412f0d60_33
#define s_14179ded0_32 s_140001440_34
#define s_14179ded0_33 s_140013a90_34
#define s_14179e190_33 s_14000a5e0_32
#define s_14179e270_32 s_140001440_34

struct s_14179e190_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179e190_32) == 2208, "");

struct s_1412f0d60_33;
struct s_1400016d0_33;

int32_t sub_14179ded0(struct s_14179ded0_0 *a1, uint32_t a2);
int32_t sub_14179e150(struct s_14179e190_0 *a1);
int32_t sub_14179e180(struct s_14179e190_0 *a1);
int32_t sub_14179e190(struct s_14179e190_0 *a1, uint32_t a2);
int8_t sub_14179e200(void *a1, uint32_t a2, uint8_t a3);
int32_t sub_14179e270(uint32_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
