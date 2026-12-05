#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438321a0_34 s_14002e3c0_40
#define s_1438325d0_36 s_140c95930_35
#define s_1438325d0_0 s_1438320e0_2
#define s_1438321a0_32 s_14002e3c0_35
#define s_1438321a0_33 s_1400095a0_32
#define s_1438325d0_32 s_1400e7bc0_33
#define s_1438325d0_33 s_14002e3c0_35
#define s_1438325d0_34 s_1402cc570_33
#define s_1438325d0_35 s_1400095a0_32

struct s_1438320e0_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438320e0_2) == 160, "");
struct s_1438321a0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438321a0_0) == 40, "");

struct s_1438320e0_2;
struct s_1438321a0_0;
struct s_1438320e0_2;

extern const uint8_t g_146173fe8[];
extern const uint8_t g_146758fcc[];

void sub_1438320d0(uint128_t a1, uint64_t a2, struct s_1438320e0_2 *a3);
uint64_t sub_1438320e0(uint128_t a1, uint32_t a2, struct s_1438320e0_2 *a3);
int32_t sub_1438321a0(struct s_1438321a0_0 *a1, uint128_t a2);
uint64_t sub_1438325d0(struct s_1438325d0_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
