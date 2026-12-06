#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f23d30_0 s_141d0c810_0
#define s_144f23ad0_32 s_140001550_32
#define s_144f23ad0_33 s_140494690_34
#define s_144f23d90_0 s_1403e36d0_32
#define s_144f23e50_0 s_1405d5350_33
#define s_144f23e50_32 s_1401774e0_33
#define s_144f23e90_32 s_14013b010_35
#define s_141d0c810_0 s_140005030_32

struct s_144f23e90_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1408];
    uint8_t f0x590_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f23e90_0) == 1425, "");
#define s_144f23d90_32 class_1462e6510
#define s_144f23ad0_34 class_1465e5e40

struct class_1461f7650;
struct class_1462f7170;
struct s_140005030_32;
struct s_1403e36d0_32;
struct s_1405d5350_33;
struct s_144f23e90_0;

extern uint8_t g_149c37878[];
extern uint8_t g_149c3a8b0[];
extern uint64_t g_149c3a8b8;
extern uint64_t g_149c3a8d8;
extern uint32_t g_149c3a904;

void sub_144f23ad0(void);
void sub_144f23d20(void);
void *sub_144f23d30(struct s_144f23d30_0 *a1);
void sub_144f23d90(struct s_144f23d90_0 *a1);
uint64_t class_1462f7170__vf97(struct class_1462f7170 *self);
struct s_144f23e50_0 *class_1461f7650__vf97(struct class_1461f7650 *self);
uint64_t sub_144f23e50(struct s_144f23e50_0 *a1);
uint64_t sub_144f23e90(struct s_144f23e90_0 *a1);

#ifdef __cplusplus
}
#endif
