#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418edab0_0 s_1402bc5b0_0

struct s_1418edaf0_0 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t f0xa_8;
    uint8_t _pad_0xb[13];
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418edaf0_0) == 26, "");

struct s_1402bc5b0_0;
struct s_1418edaf0_0;

struct s_1418edab0_0 *sub_1418eda80(void);
struct s_1418edab0_0 *sub_1418edab0(struct s_1418edab0_0 *a1);
void sub_1418edaf0(struct s_1418edaf0_0 *a1);

#ifdef __cplusplus
}
#endif
