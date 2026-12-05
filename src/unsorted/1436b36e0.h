#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436b3740_32 s_1400016d0_33
#define s_1436b36f0_0 s_1405050d0_0
#define s_1436b36f0_32 s_140057c80_38
#define s_1436b3740_33 s_141228550_32
#define s_1436b3740_34 s_1400b1dd0_32
#define s_1436b3740_35 s_140014c20_0
#define s_1436b3740_36 s_140014c20_0
#define s_1436b3740_38 s_1405e8300_33
#define s_1436b3740_39 s_140002320_36
#define s_1436b3740_40 s_140001440_34
#define s_1436b3740_41 s_140001440_34
#define s_1436b3740_42 s_1400095a0_32

struct s_1436b3740_37 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436b3740_37) == 152, "");

struct s_1405050d0_0;

int32_t sub_1436b36e0(void *a1, void *a2);
void *sub_1436b36f0(struct s_1436b36f0_0 *a1, void *a2, void *a3);
int32_t sub_1436b3740(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
