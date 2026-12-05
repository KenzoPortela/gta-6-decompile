#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c21080_32 s_140001550_32
#define s_145c21080_33 s_140003a10_33
#define s_145c21080_34 s_140003fc0_33
#define s_145c21080_35 s_140003a10_33
#define s_145c21080_36 s_140003a10_33
#define s_145c21080_37 s_140003a10_33

struct s_145c213b0_0 {
    uint8_t _pad_0x0[448];
    uint64_t f0x1c0_64;
    uint32_t f0x1c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c213b0_0) == 460, "");

struct class_146698380;
struct s_145c213b0_0;

uint64_t sub_145c21050(void);
struct s_145c213b0_0 *sub_145c213b0(struct s_145c213b0_0 *a1);

#ifdef __cplusplus
}
#endif
