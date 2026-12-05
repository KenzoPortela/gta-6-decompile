#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14501ea20_33 s_140075480_35
#define s_14501ea20_35 s_140075480_35
#define s_14501ec70_0 s_140637d20_32
#define s_14501ec70_32 s_140001440_34
#define s_14501ec70_33 s_140164480_33
#define s_14501ec70_34 s_14003aff0_32
#define s_14501edd0_32 s_140001440_34

struct s_14501ea20_32 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14501ea20_32) == 8, "");
struct s_14501ea20_34 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14501ea20_34) == 8, "");
struct s_14501ea20_36 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[256];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14501ea20_36) == 288, "");
struct s_14501ed40_32 {
    uint8_t _pad_0x0[5124];
    uint32_t f0x1404_32;
    uint8_t _pad_0x1408[4];
    uint32_t f0x140c_32;
    uint8_t _pad_0x1410[4];
    uint32_t f0x1414_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14501ed40_32) == 5144, "");

struct s_140637d20_32;

extern const v256_t g_146176060;
extern uint32_t g_14ab1a690;
extern uint8_t g_14ab1a694[];
extern uint32_t g_14ab1a6d0;
extern uint8_t g_14ab1a6d4[];

void sub_14501ea20(void);
void sub_14501ec70(struct s_14501ec70_0 *a1);
void sub_14501ed40(void);
uint64_t sub_14501edd0(uint32_t a1);

#ifdef __cplusplus
}
#endif
