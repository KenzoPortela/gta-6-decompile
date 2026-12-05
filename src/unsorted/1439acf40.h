#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1439acf40_2 s_14141b0b0_34
#define s_1439acf40_0 s_14012ffe0_33
#define s_1439acf40_33 s_140077fc0_33
#define s_14141b0b0_34 s_1403097b0_32

struct s_1439acf40_32 {
    uint8_t _pad_0x0[7784];
    uint64_t f0x1e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439acf40_32) == 7792, "");

struct s_14012ffe0_33;
struct s_1403097b0_32;

extern uint32_t g_14909954c;

int32_t sub_1439acf40(struct s_1439acf40_0 *a1, uint32_t a2, struct s_1439acf40_2 *a3);

#ifdef __cplusplus
}
#endif
