#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145717d80_33 s_140014650_34
#define s_145717ff0_32 s_140019090_34
#define s_1457180a0_32 s_140019090_34
#define s_145718150_32 s_140019090_34
#define s_140dcf790_0 s_1400016d0_33

struct s_145717d80_34 {
    uint8_t _pad_0x0[4];
    uint16_t f0x4_16;
    uint8_t _pad_0x6[22];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[84];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145717d80_34) == 128, "");
#define s_145717d80_0 class_146337d60
#define s_145717ff0_0 class_146337d60
#define s_1457180a0_0 class_146337d60
#define s_145718150_0 class_146337d60
#define s_145717d80_32 class_14667eb80

struct class_146337d60;
struct s_1400016d0_33;

void sub_145717d80(struct class_146337d60 *a1, struct s_140dcf790_0 *a2);
void *sub_145717ff0(struct class_146337d60 *a1);
void *sub_1457180a0(struct class_146337d60 *a1);
void *sub_145718150(struct class_146337d60 *a1);

#ifdef __cplusplus
}
#endif
