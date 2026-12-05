#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1459a52f0_0 s_140ed2f50_0
#define s_1459a51d0_0 s_144867d00_0
#define s_1459a5400_0 s_144868190_0
#define s_1459a5710_0 s_144868300_0
#define s_145271bd0_0 s_140004c80_0

struct s_1459a5540_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[7916];
    uint32_t f0x1f00_32;
    uint8_t _pad_0x1f04[108];
    uint32_t f0x1f70_32;
    uint8_t _pad_0x1f74[12];
    uint64_t f0x1f80_64;
    uint64_t f0x1f88_64;
    uint8_t _pad_0x1f90[4];
    union { uint32_t f0x1f94_32; float f0x1f94_f32; };
    uint64_t f0x1f98_64;
    uint32_t f0x1fa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459a5540_0) == 8100, "");
#define s_1459a4e20_0 class_146683730

struct class_1461d9940;
struct class_1461d9b80;
struct class_146683730;
struct s_140004c80_0;
struct s_144867d00_0;
struct s_140ed2f50_0;
struct s_144868190_0;
struct s_1459a5540_0;
struct s_144868300_0;

extern const uint8_t g_1461d9940[];
extern const uint8_t g_1461d9b80[];
extern uint8_t g_149e71364;
extern uint8_t g_149e71374;
extern uint32_t g_149e8d7d8;
extern uint32_t g_149e8d7dc;
extern uint32_t g_149e8d7e0;
extern uint32_t g_149e8d7e4;
extern uint32_t g_149e8d7e8;
extern uint8_t g_149e8db14;
extern uint8_t g_149e8db24;
extern uint8_t g_149e8db34;
extern uint8_t g_149e8dc74;

uint64_t sub_1459a4e20(struct class_146683730 *a1);
void sub_1459a5170(struct s_145271bd0_0 *a1, uint32_t a2, uint32_t a3);
void sub_1459a51a0(struct s_1459a5710_0 *a1);
void sub_1459a51d0(struct s_1459a51d0_0 *a1);
void sub_1459a52f0(struct s_1459a52f0_0 *a1);
void sub_1459a5400(struct s_1459a5400_0 *a1);
uint64_t sub_1459a5540(struct s_1459a5540_0 *a1);
void sub_1459a5710(struct s_1459a5710_0 *a1);

#ifdef __cplusplus
}
#endif
