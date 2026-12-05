#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144b92e60_0 s_140ed67e0_0
#define s_144b93a50_0 s_140ed67e0_0
#define s_144b93b60_0 s_140ed67e0_0
#define s_144b94390_0 s_140ed67e0_0
#define s_144b92e60_1 s_140ed67e0_1
#define s_144b93a50_1 s_140ed67e0_1
#define s_144b93b60_1 s_140ed67e0_1
#define s_144b92dc0_0 s_140253c20_33
#define s_144b93a50_32 s_144b92e60_32
#define s_144b93b60_32 s_144b92e60_32
#define s_144b92e60_33 s_140001550_33
#define s_144b93b60_33 s_14000bb80_34
#define s_144b93b60_34 s_140e14d70_35
#define s_144b93b60_35 s_140007210_32
#define s_144b93b60_36 s_140168500_37
#define s_144b94610_1 s_140005a50_0

struct s_144b92e60_32 {
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b92e60_32) == 52, "");

struct s_140253c20_33;
struct s_140ed67e0_0;
struct s_140ed67e0_1;
struct s_140ed67e0_0;
struct s_140ed67e0_1;
struct s_140ed67e0_0;
struct s_140ed67e0_1;
struct s_140ed67e0_0;
struct s_140005a50_0;

int8_t sub_144b92d80(uint32_t a1, void *a2);
uint128_t sub_144b92dc0(struct s_144b92dc0_0 *a1, void *a2, void *a3);
void sub_144b92e60(struct s_144b92e60_0 *a1, struct s_144b92e60_1 *a2);
void sub_144b93a50(struct s_144b93a50_0 *a1, struct s_144b93a50_1 *a2);
void sub_144b93b60(struct s_144b93b60_0 *a1, struct s_144b93b60_1 *a2);
float sub_144b94390(struct s_144b94390_0 *a1, uint8_t a2, void *a3);
uint64_t sub_144b94420(void *a1, void *a2, void *a3);
uint128_t sub_144b94610(void *a1, struct s_144b94610_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
