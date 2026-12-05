#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14167eb70_33 s_140002320_36
#define s_14167ee90_32 s_140001440_34
#define s_14167eee0_32 s_140001440_34
#define s_14167f0b0_0 s_14167eee0_0
#define s_14167f0b0_32 s_140652a90_0
#define s_14167f0b0_33 s_140002320_36

struct s_14167eb70_0 {
    uint8_t _pad_0x0[104893];
    uint8_t f0x199bd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167eb70_0) == 104894, "");
struct s_14167eb70_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[20];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[14];
    uint8_t f0x3e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167eb70_32) == 63, "");
struct s_14167eee0_0 {
    uint8_t _pad_0x0[104864];
    uint32_t f0x199a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167eee0_0) == 104868, "");

struct s_14167eb70_0;
struct s_14167eee0_0;
struct s_14167eee0_0;

extern uint32_t g_148764ec0;
extern uint32_t g_148764ec4;

void *sub_14167eb70(struct s_14167eb70_0 *a1, uint32_t a2, void *a3);
void sub_14167ee80(void *a1, void *a2);
void *sub_14167ee90(uint32_t a1);
void sub_14167eee0(struct s_14167eee0_0 *a1, int32_t a2);
int8_t sub_14167f080(void *a1);
int8_t sub_14167f0b0(struct s_14167f0b0_0 *a1, uint32_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
