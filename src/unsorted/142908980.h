#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142908980_35 s_140004430_0
#define s_142908980_40 s_140004430_0
#define s_142908980_47 s_140004430_0
#define s_142908ef0_35 s_140004430_0
#define s_142909200_32 s_140004430_0
#define s_142908ef0_38 s_140006660_38
#define s_142909200_54 s_140006660_38
#define s_142908980_50 s_140032520_39
#define s_142908980_52 s_140032520_39
#define s_142909200_43 s_140032520_39
#define s_142909200_41 s_140862790_36
#define s_142908980_32 s_140001550_32
#define s_142908980_33 s_140003a10_33
#define s_142908980_34 s_1400313f0_36
#define s_142908980_36 s_140003a10_33
#define s_142908980_37 s_140003a10_33
#define s_142908980_38 s_140003a10_33
#define s_142908980_39 s_14002eb40_36
#define s_142908980_41 s_140003a10_33
#define s_142908980_42 s_14002eb40_36
#define s_142908980_43 s_140003a10_33
#define s_142908980_44 s_140003a10_33
#define s_142908980_45 s_14005a470_37
#define s_142908980_46 s_14005a470_37
#define s_142908980_48 s_140003a10_33
#define s_142908980_49 s_140003a10_33
#define s_142908980_51 s_140003a10_33
#define s_142908ef0_32 s_140001550_32
#define s_142908ef0_33 s_140003a10_33
#define s_142908ef0_34 s_1400313f0_36
#define s_142908ef0_36 s_140003a10_33
#define s_142908ef0_37 s_140003a10_33
#define s_142909200_33 s_140001550_32
#define s_142909200_34 s_140003a10_33
#define s_142909200_35 s_14005a470_34
#define s_142909200_36 s_140003a10_33
#define s_142909200_37 s_140003a10_33
#define s_142909200_38 s_140003a10_33
#define s_142909200_39 s_140003a10_33
#define s_142909200_40 s_140003a10_33
#define s_142909200_42 s_140003a10_33
#define s_142909200_44 s_140003a10_33
#define s_142909200_45 s_140003a10_33
#define s_142909200_46 s_140003a10_33
#define s_142909200_47 s_140003a10_33
#define s_142909200_48 s_140003a10_33
#define s_142909200_49 s_140003a10_33
#define s_142909200_50 s_140003a10_33
#define s_142909200_51 s_140003a10_33
#define s_142909200_52 s_140003a10_33
#define s_142909200_53 s_140003a10_33
#define s_142909200_55 s_140003a10_33
#define s_142909200_56 s_140003a10_33
#define s_142909200_57 s_140003a10_33
#define s_142909200_58 s_140003a10_33
#define s_142909200_59 s_140003a10_33
#define s_142909200_60 s_140003a10_33
#define s_142909200_61 s_140003a10_33
#define s_142909200_62 s_140003a10_33
#define s_142909200_63 s_140003a10_33
#define s_142909200_64 s_140003a10_33
#define s_142909200_65 s_140003a10_33
#define s_142909200_66 s_140003a10_33
#define s_142909200_67 s_140003a10_33
#define s_142909200_68 s_140003a10_33
#define s_142909200_69 s_140003a10_33
#define s_142909200_70 s_140003a10_33

struct s_142908980_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142908980_0) == 16, "");
struct s_142908980_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142908980_2) == 42, "");
struct s_142909200_0 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint64_t f0xd4_64;
    uint8_t f0xdc_8;
    uint8_t _pad_0xdd[3];
    uint32_t f0xe0_32;
    uint8_t f0xe4_8;
    uint8_t _pad_0xe5[3];
    uint32_t f0xe8_32;
    uint8_t f0xec_8;
    uint8_t f0xed_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142909200_0) == 238, "");

struct s_142908980_0;
struct s_142908980_2;
struct s_142909200_0;

extern uint64_t g_14765a110;
extern uint64_t g_14765a118;
extern uint64_t g_14765a120;
extern uint64_t g_14765a128;
extern uint64_t g_14765a130;

void sub_142908980(struct s_142908980_0 *a1, uint64_t a2, struct s_142908980_2 *a3);
void sub_142908ef0(void);
void sub_142909200(struct s_142909200_0 *a1, void *a2, float a3, float a4, uint32_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
