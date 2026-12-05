#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145bfe430_32 s_14002eb40_36
#define s_145bfe430_34 s_140014c60_34
#define s_145bfe430_36 s_140014c60_34
#define s_145bfe430_38 s_140014c60_34
#define s_145bfe430_40 s_140014c60_34
#define s_145bfe430_42 s_140014c60_34
#define s_145bfe430_44 s_140014c60_34
#define s_145bff3a0_33 s_140cc3e90_33
#define s_145bff3a0_34 s_140cc3e90_33
#define s_145bff4f0_0 s_143b26fb0_32
#define s_145bff540_32 s_140001550_32
#define s_145bff540_33 s_140001550_33
#define s_145bff540_34 s_140001550_33
#define s_145bff540_35 s_140001550_33
#define s_145bff540_36 s_140001550_33

struct s_145bfe430_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bfe430_33) == 48, "");
struct s_145bfe430_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bfe430_35) == 48, "");
struct s_145bfe430_37 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bfe430_37) == 48, "");
struct s_145bfe430_39 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bfe430_39) == 48, "");
struct s_145bfe430_41 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bfe430_41) == 48, "");
struct s_145bfe430_43 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bfe430_43) == 48, "");
struct s_145bff3a0_32 {
    uint8_t _pad_0x0[3200];
    uint64_t f0xc80_64;
    uint64_t f0xc88_64;
    uint8_t _pad_0xc90[104];
    uint16_t f0xcf8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bff3a0_32) == 3322, "");
struct s_145bff3a0_35 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[11];
    uint16_t f0xc_16;
    uint8_t _pad_0xe[2];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bff3a0_35) == 20, "");

struct s_143b26fb0_32;

extern const v256_t g_14615cac0;
extern uint64_t g_14760e0f0;
extern uint64_t g_14760e0f8;
extern uint32_t g_14760e100;
extern uint32_t g_14760e104;
extern uint64_t g_14760e108;
extern uint32_t g_14760e110;
extern uint32_t g_14760e114;
extern v128_t g_14760e120;
extern uint32_t g_14760e130;
extern v128_t g_14760e140;
extern uint32_t g_14760e150;
extern uint16_t g_1477aebec;
extern uint16_t g_1477aebf8;
extern uint16_t g_1477aec04;

void sub_145bfe430(void);
void sub_145bff350(void);
void sub_145bff3a0(void);
uint64_t sub_145bff4f0(struct s_145bff4f0_0 *a1);
void sub_145bff540(void);

#ifdef __cplusplus
}
#endif
