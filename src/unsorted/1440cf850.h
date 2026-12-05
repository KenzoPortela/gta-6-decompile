#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440cf850_32 s_140001550_32
#define s_1440cf850_33 s_140001440_34
#define s_1440cfd70_1 s_1440cf850_34
#define s_1440cf850_36 s_140003a10_33
#define s_1440cf850_37 s_140003fc0_33
#define s_1440cf850_38 s_140003a10_33
#define s_1440cf850_39 s_1418eba70_42
#define s_1440cf850_40 s_1440cf670_33
#define s_1440cfd70_32 s_140001550_33
#define s_1440cfd70_33 s_140088c80_1
#define s_1406e2d90_0 s_1400016d0_33

struct s_1440cf850_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440cf850_0) == 28, "");
struct s_1440cf850_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440cf850_34) == 42, "");
#define s_1440cf850_35 class_146628a10

struct s_1400016d0_33;
struct s_1440cf850_0;
struct s_1440cf850_34;

void sub_1440cf850(struct s_1440cf850_0 *a1, uint64_t a2, struct s_1406e2d90_0 *a3);
int32_t sub_1440cfd70(void *a1, struct s_1440cfd70_1 *a2);

#ifdef __cplusplus
}
#endif
