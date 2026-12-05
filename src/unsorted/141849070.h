#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418490e0_0 s_141153750_0
#define s_1418491b0_0 s_141153750_0
#define s_141849070_0 s_140014c20_0
#define s_141849230_32 s_1400ca9a0_35

struct s_1418490e0_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint8_t f0x34_8;
    uint8_t f0x35_8;
    uint8_t _pad_0x36[2];
    uint32_t f0x38_32;
    uint8_t f0x3c_8;
    uint8_t f0x3d_8;
    uint8_t f0x3e_8;
    uint8_t _pad_0x3f[1];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418490e0_1) == 80, "");

struct class_146472610;
struct s_140014c20_0;
struct s_141153750_0;
struct s_1418490e0_1;
struct s_141153750_0;

extern const uint8_t g_146472610[];
extern uint16_t g_14ab5cea2;

void sub_141849070(struct s_141849070_0 *a1, struct s_1418490e0_1 *a2, uint8_t a3);
int32_t sub_1418490a0(struct s_1418490e0_1 *a1, uint8_t a2);
void sub_1418490e0(struct s_1418490e0_0 *a1, struct s_1418490e0_1 *a2);
void sub_1418491b0(struct s_1418491b0_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5);
struct class_146472610 *sub_141849230(void);
struct class_146472610 *sub_141849370(void);

#ifdef __cplusplus
}
#endif
