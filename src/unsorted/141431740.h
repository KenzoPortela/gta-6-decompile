#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141431760_34 s_140179e90_34
#define s_141431c80_0 s_140179e90_34
#define s_141431760_36 s_140238170_32
#define s_141431c80_32 s_140238170_32
#define s_141431760_3 s_14132fc50_39
#define s_141431760_32 s_1400095e0_35
#define s_141431760_33 s_1400955c0_34
#define s_141431760_35 s_1400955c0_34
#define s_141431760_37 s_1400955c0_34

struct s_141431760_1 {
    uint8_t _pad_0x0[139];
    uint8_t f0x8b_8;
    uint16_t f0x8c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141431760_1) == 142, "");

struct s_141431760_1;
struct s_14132fc50_39;
struct s_140179e90_34;

uint64_t sub_141431740(void *a1, struct s_141431760_1 *a2, uint32_t a3, struct s_141431760_3 *a4, uint64_t a5);
int64_t sub_141431760(void *a1, struct s_141431760_1 *a2, uint32_t a3, struct s_141431760_3 *a4, uint64_t a5, uint8_t a6);
int32_t sub_141431c80(struct s_141431c80_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint8_t a5, uint8_t a6, uint8_t a7, uint64_t a8, uint16_t a9);

#ifdef __cplusplus
}
#endif
