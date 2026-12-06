#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143b54100_1 s_141e197f0_0
#define s_143b54150_0 s_140003fc0_0
#define s_143b54360_0 s_140003fc0_0
#define s_143b54520_32 s_140003fc0_0
#define s_143b54770_16 s_1400fa100_0
#define s_143b547b0_1 s_1400fa100_0
#define s_143b547d0_1 s_140054850_0
#define s_143b548f0_16 s_14003aff0_32
#define s_143b54920_1 s_14003aff0_32

struct s_143b54520_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b54520_0) == 16, "");
struct s_143b54630_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b54630_1) == 48, "");

struct class_14659e650;
struct s_141e197f0_0;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_143b54520_0;
struct s_143b54630_1;
struct s_1400fa100_0;
struct s_1400fa100_0;
struct s_140054850_0;
struct s_14003aff0_32;
struct s_14003aff0_32;

extern uint64_t g_146c13678;
extern uint64_t g_146c13770;
extern uint64_t g_146c13828;
extern uint64_t g_146c139b8;
extern uint64_t g_146c13be8;

void sub_143b54100(uint64_t a1, struct s_143b54100_1 *a2);
void sub_143b54150(struct s_143b54150_0 *a1);
struct s_143b54360_0 *sub_143b54360(struct s_143b54360_0 *a1);
void sub_143b54520(struct s_143b54520_0 *a1);
struct class_14659e650 *sub_143b54600(void);
uint128_t sub_143b54610(uint128_t a1, void *a2);
void sub_143b54630(uint64_t a1, struct s_143b54630_1 *a2);
struct class_14659e650 *sub_143b54760(void);
struct s_143b54770_16 *sub_143b54770(void);
uint128_t sub_143b547b0(uint128_t a1, struct s_143b547b0_1 *a2);
void sub_143b547d0(uint64_t a1, struct s_143b547d0_1 *a2);
struct class_14659e650 *sub_143b548e0(void);
struct s_143b548f0_16 *sub_143b548f0(void);
uint128_t sub_143b54920(uint128_t a1, struct s_143b54920_1 *a2);
struct class_14659e650 *sub_143b54940(void);
struct class_14659e650 *sub_143b54950(void);
void sub_143b54960(uint64_t a1, struct s_143b54520_0 *a2);

#ifdef __cplusplus
}
#endif
