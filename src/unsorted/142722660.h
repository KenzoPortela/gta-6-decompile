#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142722860_0 s_140008d40_0
#define s_1427228b0_0 s_141dac810_0
#define s_1427229b0_0 s_140014c20_0
#define s_1427229e0_1 s_1400f9670_36
#define s_144079490_0 s_1400f2190_33

struct s_1427226c0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[2];
    uint16_t f0x2a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427226c0_1) == 44, "");
struct s_1427227b0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[36];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427227b0_0) == 84, "");

struct class_14659e650;
struct s_1427226c0_1;
struct s_1427227b0_0;
struct s_140008d40_0;
struct s_141dac810_0;
struct s_140014c20_0;
struct s_1400f9670_36;
struct s_1400f2190_33;

extern uint64_t g_14690b070;
extern uint64_t g_14690b0f0;
extern uint64_t g_14690b348;
extern uint64_t g_14690b3e8;

struct class_14659e650 *sub_142722660(void);
struct class_14659e650 *sub_142722670(void);
struct s_1427227b0_0 *sub_142722680(void);
void sub_1427226b0(uint64_t a1, struct s_1427227b0_0 *a2);
void sub_1427226c0(uint64_t a1, struct s_1427226c0_1 *a2);
struct s_1427227b0_0 *sub_1427227b0(struct s_1427227b0_0 *a1);
struct class_14659e650 *sub_142722800(void);
struct class_14659e650 *sub_142722810(void);
struct s_142722860_0 *sub_142722820(void);
void sub_142722850(uint64_t a1, struct s_142722860_0 *a2);
struct s_142722860_0 *sub_142722860(struct s_142722860_0 *a1);
void sub_1427228b0(struct s_1427228b0_0 *a1);
void sub_1427229b0(struct s_1427229b0_0 *a1);
void sub_1427229e0(uint64_t a1, struct s_1427229e0_1 *a2);
int32_t sub_142722a20(struct s_144079490_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
