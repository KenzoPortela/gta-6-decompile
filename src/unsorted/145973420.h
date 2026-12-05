#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1459734d0_32 s_140001550_32
#define s_1459734d0_33 s_140003a10_33
#define s_1459734d0_34 s_140003fc0_33
#define s_145973580_32 s_140001550_32
#define s_145973580_33 s_140003fc0_33
#define s_145973580_34 s_140003a10_33

struct s_1459734d0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[124];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[512];
    uint64_t f0x290_64;
    uint8_t f0x298_8;
    uint8_t _pad_0x299[7];
    uint8_t f0x2a0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459734d0_0) == 673, "");

struct s_1459734d0_0;

void sub_145973420(void);
struct s_1459734d0_0 *sub_1459734d0(struct s_1459734d0_0 *a1);
void sub_145973580(void);

#ifdef __cplusplus
}
#endif
