#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145bf49d0_0 s_1400095e0_32
#define s_145bf4ae0_32 s_1401f4640_32
#define s_145bf4ae0_33 s_1401f4640_32
#define s_145bf4ea0_32 s_140001550_32
#define s_145bf4ea0_34 s_1400049b0_16
#define s_145bf4ea0_35 s_1400049b0_16
#define s_145bf4ea0_36 s_140054df0_33

struct s_145bf4820_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint64_t f0x3c_64;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint64_t f0x4c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bf4820_0) == 84, "");
struct s_145bf4ea0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bf4ea0_33) == 16, "");

struct s_145bf4820_0;
struct s_1400095e0_32;

extern uint32_t g_149ff0084;

void sub_145bf4820(struct s_145bf4820_0 *a1);
void sub_145bf49d0(struct s_145bf49d0_0 *a1);
void sub_145bf4a70(uint32_t a1);
void sub_145bf4ae0(void);
void sub_145bf4bb0(void);
void sub_145bf4ea0(void);

#ifdef __cplusplus
}
#endif
