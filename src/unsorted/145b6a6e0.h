#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b6a810_0 s_1452bb1f0_0
#define s_145b6a8b0_32 s_140001140_32
#define s_145b6a9a0_32 s_14036b6e0_35
#define s_145b6acb0_32 s_140b5adc0_32
#define s_144079490_0 s_1400f2190_33

struct s_145b6a7e0_0 {
    uint8_t _pad_0x0[32];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[62];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[104];
    uint8_t f0xd0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b6a7e0_0) == 209, "");
struct s_145b6a8b0_0 {
    uint8_t _pad_0x0[4160];
    uint64_t f0x1040_64;
    uint64_t f0x1048_64;
    uint8_t _pad_0x1050[24];
    uint64_t f0x1068_64;
    uint64_t f0x1070_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b6a8b0_0) == 4216, "");

struct class_14659e650;
struct s_1400f2190_33;
struct s_145b6a7e0_0;
struct s_1452bb1f0_0;
struct s_145b6a8b0_0;

extern const v256_t g_146165220;
extern uint64_t g_1474f8a08;
extern uint16_t g_147bc6802;
extern uint16_t g_147bc6804;
extern uint16_t g_147bc6806;
extern uint16_t g_147bc6808;
extern uint16_t g_147bc680a;
extern uint16_t g_147bc680e;
extern uint16_t g_147bc6810;

void sub_145b6a6e0(void *a1, uint32_t a2);
int32_t sub_145b6a790(void);
int32_t sub_145b6a7b0(void *a1);
void sub_145b6a7e0(struct s_145b6a7e0_0 *a1);
int32_t sub_145b6a810(struct s_145b6a810_0 *a1);
void sub_145b6a8b0(struct s_145b6a8b0_0 *a1, uint32_t a2);
void *sub_145b6a980(void *a1, void *a2);
void *sub_145b6a990(void *a1, void *a2);
void sub_145b6a9a0(void);
void sub_145b6ac50(void);
void sub_145b6ac60(struct s_144079490_0 *a1);
struct class_14659e650 *sub_145b6aca0(void);
void sub_145b6acb0(void);

#ifdef __cplusplus
}
#endif
