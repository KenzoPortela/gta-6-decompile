#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14142ee50_3 s_1400cb5a0_34
#define s_14142ee50_34 s_1400d2070_32
#define s_14142ecf0_1 s_1400bf940_32
#define s_14142ee50_32 s_14000bb80_34
#define s_14142ee50_33 s_1400d2070_34

struct s_14142eb20_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142eb20_32) == 58, "");
#define s_14142eb20_0 class_14650a3d0
#define s_14142ee50_0 class_14650a3d0

struct class_14650a3d0;
struct s_1400bf940_32;
struct s_1400cb5a0_34;

extern uint32_t g_148fe3c1c;
extern uint8_t g_148fe3c3e;
extern uint8_t g_148fe3c40;

void sub_14142eb20(struct class_14650a3d0 *a1);
void *sub_14142ec90(int32_t a1);
float sub_14142ecc0(void *a1, void *a2, uint8_t a3);
void sub_14142ecf0(void *a1, struct s_14142ecf0_1 *a2, uint16_t a3, void *a4);
void sub_14142ee50(struct class_14650a3d0 *a1, void *a2, void *a3, struct s_14142ee50_3 *a4);
int8_t sub_14142f180(void);
uint64_t sub_14142f190(void);

#ifdef __cplusplus
}
#endif
