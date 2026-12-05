#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fa9f20_32 s_1401947f0_0
#define s_144fa9f20_33 s_14001b020_1
#define s_144fa9f20_34 s_1405e8a60_32
#define s_144fa9f20_35 s_1401a26c0_32
#define s_144fa9fd0_32 s_1401a26c0_32
#define s_144fa9fd0_33 s_14004a9e0_33
#define s_144faa070_32 s_14004a9e0_33
#define s_144faa070_33 s_1401a26c0_32
#define s_144faa070_34 s_140064f50_34

struct s_144fa9f20_0 {
    uint8_t _pad_0x0[7944];
    uint64_t f0x1f08_64;
    uint8_t _pad_0x1f10[330];
    uint8_t f0x205a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fa9f20_0) == 8283, "");
struct s_144fa9fd0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[648];
    uint64_t f0x290_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fa9fd0_0) == 664, "");

struct s_144fa9f20_0;
struct s_144fa9fd0_0;

void sub_144fa9f20(struct s_144fa9f20_0 *a1);
int32_t sub_144fa9fd0(struct s_144fa9fd0_0 *a1, uint32_t a2);
int32_t sub_144faa060(uint32_t a1, uint64_t a2);
int8_t sub_144faa070(void *a1);

#ifdef __cplusplus
}
#endif
