#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142906b90_0 s_142508000_51
#define s_142906d40_0 s_142906d00_0
#define s_142906d40_1 s_140040120_33
#define s_1429070b0_0 s_142907000_0
#define s_1429077b0_0 s_142907770_0
#define s_142907e10_33 s_14140cb20_32
#define s_142908600_0 s_140123730_33
#define s_142908600_1 s_1400dd220_37
#define s_140d10720_0 s_1400016d0_33

struct s_142906d00_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            uint64_t f0x20_64;
            uint16_t f0x28_16;
            uint16_t f0x2a_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint32_t f0x28_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142906d00_0) == 44, "");
struct s_142907000_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[208];
            union { uint32_t f0xd0_32; float f0xd0_f32; };
            union { uint32_t f0xd4_32; float f0xd4_f32; };
            union { uint32_t f0xd8_32; float f0xd8_f32; };
            uint8_t f0xdc_8;
            uint8_t _pad_0xdd[3];
            union { uint32_t f0xe0_32; float f0xe0_f32; };
            uint8_t f0xe4_8;
            uint8_t _pad_0xe5[3];
            uint32_t f0xe8_32;
            uint16_t f0xec_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[208];
            uint64_t f0xd0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142907000_0) == 238, "");
struct s_1429070b0_1 {
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429070b0_1) == 60, "");
struct s_1429070b0_32 {
    uint8_t _pad_0x0[1744];
    union { uint32_t f0x6d0_32; float f0x6d0_f32; };
    union { uint32_t f0x6d4_32; float f0x6d4_f32; };
    uint8_t _pad_0x6d8[60];
    uint8_t f0x714_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429070b0_32) == 1813, "");
struct s_142907770_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint64_t f0x14_64;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint16_t f0x28_16;
            uint16_t f0x2a_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint32_t f0x28_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142907770_0) == 44, "");
struct s_1429077b0_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429077b0_1) == 42, "");
struct s_142907dd0_32 {
    uint8_t _pad_0x0[864];
    uint64_t f0x360_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142907dd0_32) == 872, "");
struct s_142907e10_32 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142907e10_32) == 120, "");

struct s_1400016d0_33;
struct s_142508000_51;
struct s_142906d00_0;
struct s_142906d00_0;
struct s_140040120_33;
struct s_142907000_0;
struct s_142907000_0;
struct s_1429070b0_1;
struct s_142907770_0;
struct s_142907770_0;
struct s_1429077b0_1;
struct s_140123730_33;
struct s_1400dd220_37;

extern uint32_t g_14765a060;
extern uint32_t g_14765a064;
extern uint32_t g_14765a068;
extern uint32_t g_14765a06c;
extern uint32_t g_14765a070;
extern uint32_t g_14765a074;
extern uint32_t g_14765a088;
extern uint8_t g_14765a08c[];
extern uint32_t g_14765a090;
extern uint32_t g_14765a098;
extern uint64_t g_14765a09c;
extern uint64_t g_14765a0a4;
extern uint64_t g_14765a0c8;
extern uint8_t g_14765a0d0;
extern uint16_t g_14765a0d2;
extern uint16_t g_14765a0d4;
extern uint16_t g_14765a0d6;
extern uint16_t g_14765a0d8;
extern uint64_t g_14765a0e0;
extern uint64_t g_14765a0e8;
extern uint64_t g_14765a0f0;
extern uint64_t g_14765a0f8;
extern uint64_t g_14765a100;
extern uint64_t g_14765a108;

void sub_142906b90(struct s_142906b90_0 *a1, void *a2, void *a3, void *a4);
void sub_142906d00(struct s_142906d00_0 *a1);
float sub_142906d40(struct s_142906d40_0 *a1, struct s_142906d40_1 *a2, void *a3, float a4, uint32_t a5, uint64_t a6);
int32_t sub_142907000(struct s_142907000_0 *a1);
int8_t sub_1429070b0(struct s_1429070b0_0 *a1, struct s_1429070b0_1 *a2, float a3, float a4, uint64_t a5, uint64_t a6);
void sub_142907770(struct s_142907770_0 *a1);
void sub_1429077b0(struct s_1429077b0_0 *a1, struct s_1429077b0_1 *a2, uint64_t a3);
void sub_142907dd0(void);
void sub_142907e10(struct s_140d10720_0 *a1);
void sub_142908490(void);
void sub_142908520(void);
void sub_1429085c0(void);
uint128_t sub_1429085d0(void *a1);
void sub_142908600(struct s_142908600_0 *a1, struct s_142908600_1 *a2);

#ifdef __cplusplus
}
#endif
