#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14244dad0_0 s_1400016d0_33
#define s_14244dd00_0 s_1400016d0_33
#define s_14244e2f0_0 s_1400016d0_33
#define s_14244dea0_0 s_140750050_0
#define s_14244da40_1 s_140fed470_0
#define s_14244d850_0 s_140005a50_0
#define s_14244d850_32 s_140001440_34
#define s_14244d930_32 s_140198c50_33
#define s_14244da40_0 s_1400044d0_32
#define s_14244dad0_32 s_1400019e0_34
#define s_14244dba0_32 s_140001440_34
#define s_14244dca0_33 s_141a4fe00_0
#define s_14244dca0_34 s_1401184e0_32
#define s_14244dca0_35 s_14000e2a0_37
#define s_14244dd00_32 s_1400019e0_34
#define s_14244ddc0_0 s_1400f9050_37
#define s_14244ddc0_32 s_140001440_34
#define s_14244dea0_33 s_140166af0_37
#define s_14244dea0_34 s_14001a900_38
#define s_14244dea0_35 s_140003340_34
#define s_14244dea0_36 s_140001440_32
#define s_14244dea0_37 s_1405aa050_34
#define s_14244dea0_38 s_1403e6060_32
#define s_14244e000_32 s_140001440_34
#define s_14244e000_33 s_140002320_36
#define s_14244e170_0 s_14002dec0_36
#define s_14244e190_32 s_140001440_34
#define s_14244e190_33 s_140001440_34
#define s_14244e2f0_32 s_1401fc5c0_39
#define s_14244e2f0_33 s_1400019e0_34
#define s_144e258f0_0 s_1400016d0_33

struct s_14244d850_33 {
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[71];
    uint8_t f0x113_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14244d850_33) == 276, "");
struct s_14244dba0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14244dba0_0) == 24, "");
struct s_14244dba0_33 {
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[73];
    uint8_t f0x111_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14244dba0_33) == 274, "");
struct s_14244dca0_32 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14244dca0_32) == 376, "");
struct s_14244dea0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14244dea0_32) == 56, "");
struct s_14244dea0_39 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[208];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14244dea0_39) == 236, "");
struct s_14244e000_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14244e000_0) == 40, "");
struct s_14244e190_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14244e190_0) == 56, "");
struct s_14244e2f0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint32_t f0x3c_32;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
    uint8_t f0x42_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14244e2f0_1) == 67, "");

struct s_140005a50_0;
struct s_1400044d0_32;
struct s_140fed470_0;
struct s_1400016d0_33;
struct s_14244dba0_0;
struct s_1400016d0_33;
struct s_1400f9050_37;
struct s_140750050_0;
struct s_14244e000_0;
struct s_14002dec0_36;
struct s_14244e190_0;
struct s_1400016d0_33;
struct s_14244e2f0_1;
struct s_1400016d0_33;

extern uint8_t g_1475a08e4;
extern uint8_t g_1475a08f4;

uint64_t sub_14244d7e0(void *a1);
uint128_t sub_14244d810(void *a1);
void *class_1461d77f0__vf7(uint64_t a1, void *a2);
uint64_t class_1461d77f0__vf8(void);
void sub_14244d850(struct s_14244d850_0 *a1);
int32_t sub_14244d930(uint16_t a1);
void sub_14244da40(struct s_14244da40_0 *a1, struct s_14244da40_1 *a2, uint64_t a3);
void sub_14244dad0(struct s_14244dad0_0 *a1, uint64_t a2, uint64_t a3);
void sub_14244dba0(struct s_14244dba0_0 *a1);
uint64_t sub_14244dca0(struct s_144e258f0_0 *a1);
void sub_14244dd00(struct s_14244dd00_0 *a1);
void sub_14244ddc0(struct s_14244ddc0_0 *a1);
void sub_14244dea0(struct s_14244dea0_0 *a1);
void sub_14244e000(struct s_14244e000_0 *a1);
uint128_t sub_14244e170(struct s_14244e170_0 *a1, uint64_t a2, void *a3);
void sub_14244e190(struct s_14244e190_0 *a1);
int32_t sub_14244e2f0(struct s_14244e2f0_0 *a1, struct s_14244e2f0_1 *a2);

#ifdef __cplusplus
}
#endif
