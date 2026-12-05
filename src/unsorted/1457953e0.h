#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145795680_0 s_14128b5a0_37
#define s_1457956a0_32 s_14059c690_32
#define s_145795750_0 s_14001b020_1
#define s_145795770_0 s_1400095e0_35

struct s_1457954c0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[42272];
    uint64_t f0xa528_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457954c0_0) == 42288, "");
struct s_145795590_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[388];
    uint32_t f0x1b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145795590_0) == 444, "");

struct class_146535210;
struct class_146535270;
struct s_1457954c0_0;
struct s_145795590_0;
struct s_14128b5a0_37;
struct s_14001b020_1;
struct s_1400095e0_35;

extern const uint8_t g_146535210[];
extern const uint8_t g_146535270[];
extern uint64_t g_14929bc78;

void sub_1457953e0(void);
void *sub_145795470(void *a1);
void *sub_145795480(void *a1);
struct s_1457954c0_0 *sub_1457954c0(struct s_1457954c0_0 *a1);
struct s_145795590_0 *sub_145795590(struct s_145795590_0 *a1);
struct s_145795680_0 *sub_145795680(struct s_145795680_0 *a1);
void sub_1457956a0(void);
void sub_145795740(uint64_t a1);
void sub_145795750(struct s_145795750_0 *a1);
void sub_145795770(struct s_145795770_0 *a1);
uint128_t sub_145795790(uint32_t a1);

#ifdef __cplusplus
}
#endif
