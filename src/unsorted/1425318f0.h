#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142531eb0_3 s_140534a00_1
#define s_1425318f0_36 s_140545330_37
#define s_142531eb0_33 s_1411396e0_33
#define s_1425318f0_32 s_140001550_32
#define s_1425318f0_33 s_140003a10_33
#define s_1425318f0_34 s_140003a10_33
#define s_1425318f0_35 s_1411396e0_45
#define s_1425318f0_38 s_14182d400_39
#define s_1425318f0_39 s_140003a10_33
#define s_1425318f0_40 s_140003a10_33
#define s_1425318f0_41 s_140003a10_33
#define s_1425318f0_42 s_140003a10_33
#define s_142531d70_0 s_140003fc0_0
#define s_142531d70_32 s_140001550_32
#define s_142531d70_33 s_140003fc0_33
#define s_142531d70_34 s_140003a10_33
#define s_142531eb0_32 s_1411396e0_46
#define s_142531eb0_34 s_14003aff0_32
#define s_142531eb0_35 s_14003aff0_32
#define s_142531eb0_36 s_141092ec0_32
#define s_142531eb0_37 s_140002320_36
#define s_142531eb0_38 s_140001440_32

struct s_1425318f0_37 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425318f0_37) == 36, "");
struct s_142531eb0_2 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142531eb0_2) == 40, "");

struct s_140003fc0_0;
struct s_142531eb0_2;
struct s_140534a00_1;

uint64_t sub_1425318f0(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint8_t a7);
void sub_142531d70(struct s_142531d70_0 *a1, uint32_t a2);
uint64_t sub_142531eb0(void *a1, uint64_t a2, struct s_142531eb0_2 *a3, struct s_142531eb0_3 *a4, uint64_t a5, uint64_t a6, uint8_t a7);

#ifdef __cplusplus
}
#endif
