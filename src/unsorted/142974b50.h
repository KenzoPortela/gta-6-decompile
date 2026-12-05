#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142974b50_2 s_1400016d0_33
#define s_142974b50_32 s_140001550_32
#define s_142974b50_33 s_140001440_34
#define s_142974b50_35 s_1401004e0_36
#define s_142974b50_37 s_140003a10_33
#define s_142974b50_38 s_140003fc0_33
#define s_142974b50_39 s_1400019e0_34
#define s_142974b50_40 s_140001440_34
#define s_142974b50_41 s_14000b5b0_33

struct s_142974b50_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142974b50_0) == 12, "");
struct s_142974b50_34 {
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[52];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142974b50_34) == 172, "");
#define s_142974b50_36 class_146628a10

struct s_142974b50_0;
struct s_1400016d0_33;

void sub_142974b50(struct s_142974b50_0 *a1, uint32_t a2, struct s_142974b50_2 *a3);

#ifdef __cplusplus
}
#endif
