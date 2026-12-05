#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b60c80_0 s_141b60c00_1
#define s_141b60c00_32 s_1418b7760_32

struct s_141b60c00_1 {
    uint8_t _pad_0x0[9532];
    uint32_t f0x253c_32;
    uint8_t _pad_0x2540[976];
    uint32_t f0x2910_32;
    uint32_t f0x2914_32;
    uint8_t _pad_0x2918[416];
    uint64_t f0x2ab8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b60c00_1) == 10944, "");

struct class_1463985b0;
struct s_141b60c00_1;
struct s_141b60c00_1;

uint64_t sub_141b60c80(struct s_141b60c80_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4);
void sub_141b60cb0(void *a1, int32_t a2, uint32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
