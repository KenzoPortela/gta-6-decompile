#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a63490_0 s_1400016d0_33
#define s_144a634e0_32 s_1400016d0_33
#define s_144a63610_32 s_1400016d0_33
#define s_144a63870_32 s_1402f3050_32
#define s_144a63420_32 s_140001440_32
#define s_144a634e0_33 s_140e7d8d0_34
#define s_144a634e0_34 s_140da58e0_33
#define s_144a634e0_35 s_140648500_32
#define s_144a634e0_36 s_140da58e0_33
#define s_144a63830_0 s_144a63610_0
#define s_144a63610_33 s_1402f0ce0_33
#define s_144a63610_34 s_1402f1900_33
#define s_144a63610_35 s_140082520_32
#define s_144a638b0_32 s_14025d7f0_35
#define s_144a638b0_33 s_14006a130_0
#define s_144a638b0_34 s_14089ba40_42

struct s_144a63610_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a63610_0) == 60, "");
#define s_144a634e0_0 class_1466cd410

struct class_1466cd410;
struct s_1400016d0_33;

extern uint8_t g_14a1e8408[];
extern uint8_t g_14a1e840c[];
extern uint8_t g_14a1e8410[];
extern uint8_t g_14a1e8414[];
extern uint32_t g_14a1e8418;
extern uint32_t g_14a1e8504;
extern uint32_t g_14a1e8508;

int8_t sub_144a63490(struct s_144a63490_0 *a1);
void sub_144a634e0(struct class_1466cd410 *a1);
void sub_144a63610(struct class_1466cd410 *a1);
int64_t sub_144a63830(struct class_1466cd410 *a1);
void sub_144a63870(uint32_t a1);
int8_t sub_144a638b0(uint32_t a1);

#ifdef __cplusplus
}
#endif
