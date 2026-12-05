#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1426b0b60_32 s_1400016d0_33
#define s_1426b0dc0_32 s_1400016d0_33
#define s_1426b0b60_0 s_140091d00_1
#define s_1426b0dc0_0 s_140091d00_1
#define s_1426b09f0_1 s_140404320_0
#define s_1426b09f0_0 s_140512b00_0
#define s_1426b09f0_35 s_140512b00_2
#define s_1426b0980_32 s_14003bf10_33
#define s_1426b0980_34 s_1414b0d60_49
#define s_1426b09f0_32 s_1400cbc00_34
#define s_1426b09f0_33 s_1400027a0_34
#define s_1426b09f0_34 s_140082570_33
#define s_1426b09f0_36 s_14006a130_0
#define s_1426b0b60_33 s_1400019e0_34
#define s_1426b0b60_34 s_1400019e0_34
#define s_1426b0b60_35 s_140001440_34
#define s_1426b0b60_36 s_140127da0_36
#define s_1426b0b60_37 s_140001440_34
#define s_1426b0dc0_33 s_1400019e0_34
#define s_1426b0dc0_34 s_1400019e0_34
#define s_1426b0dc0_35 s_140001440_34
#define s_1426b0dc0_36 s_140127da0_36
#define s_1426b0dc0_37 s_140001440_34

struct s_1426b0980_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[3936];
    uint64_t f0xfa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426b0980_33) == 4016, "");
struct s_1426b09f0_37 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426b09f0_37) == 1096, "");
struct s_1426b09f0_38 {
    uint8_t _pad_0x0[1160];
    uint64_t f0x488_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426b09f0_38) == 1168, "");

struct s_140512b00_0;
struct s_140404320_0;
struct s_140091d00_1;
struct s_140091d00_1;

extern uint32_t g_1477b10a8;

int32_t sub_1426b0980(void);
void sub_1426b09f0(struct s_1426b09f0_0 *a1, struct s_1426b09f0_1 *a2);
__regs_t sub_1426b0b60(struct s_1426b0b60_0 *a1);
__regs_t sub_1426b0dc0(struct s_1426b0dc0_0 *a1);
int8_t sub_1426b1050(void);
void sub_1426b1080(void);

#ifdef __cplusplus
}
#endif
