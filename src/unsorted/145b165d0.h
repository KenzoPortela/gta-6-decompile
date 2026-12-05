#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b165d0_34 s_1400016d0_33
#define s_145b167a0_0 s_1400016d0_33
#define s_145b165d0_0 s_14001cf20_0
#define s_145b165d0_32 s_1400095a0_32
#define s_145b165d0_33 s_1400cb1a0_38
#define s_145b167a0_32 s_140755c60_0

struct s_145b165d0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b165d0_35) == 40, "");
struct s_145b16650_0 {
    uint8_t _pad_0x0[3360];
    uint64_t f0xd20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b16650_0) == 3368, "");
struct s_145b16650_1 {
    uint8_t _pad_0x0[13];
    uint8_t f0xd_8;
    uint8_t _pad_0xe[6];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[48];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b16650_1) == 80, "");

struct s_14001cf20_0;
struct s_145b16650_0;
struct s_145b16650_1;
struct s_1400016d0_33;

extern const uint8_t g_1466e5448[];

void sub_145b165d0(struct s_145b165d0_0 *a1);
void sub_145b16650(struct s_145b16650_0 *a1, struct s_145b16650_1 *a2);
int32_t sub_145b16790(uint32_t a1);
int8_t sub_145b167a0(struct s_145b167a0_0 *a1, uint32_t a2, void *a3, float a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
