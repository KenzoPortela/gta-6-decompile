#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b729b0_32 s_1400016d0_33
#define s_141b729b0_3 s_1402529b0_3
#define s_141b729b0_2 s_140031a00_38
#define s_141b729b0_33 s_140081520_33
#define s_141b732d0_0 s_141b729b0_33
#define s_141b729b0_34 s_140001440_34
#define s_141b729b0_37 s_140001550_33
#define s_141b729b0_38 s_140014250_35
#define s_141b729b0_41 s_140001550_33
#define s_141b729b0_42 s_140014250_35
#define s_141b729b0_45 s_140001550_33
#define s_141b729b0_46 s_140014250_35
#define s_141b729b0_48 s_140006c10_32
#define s_141b729b0_49 s_1400065c0_32
#define s_141b732d0_1 s_140001440_32
#define s_141b732d0_32 s_14025d7f0_35
#define s_141b732d0_33 s_141097bf0_36

#define FD_SLOTS_class_1463366d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12;
struct class_1463366d0_vtbl { FD_SLOTS_class_1463366d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463366d0_vtbl) == 104, "");
#define FD_FIELDS_class_1463366d0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_1463366d0 { union { struct class_1463366d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463366d0 
#ifdef __cplusplus
uint64_t vf5(struct s_141b729b0_1 *a2, struct s_140031a00_38 *a3, struct s_1402529b0_3 *a4, uint64_t a5, uint64_t a6);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463366d0) == 24, "");
struct s_141b729b0_1 {
    uint8_t _pad_0x0[5548];
    uint8_t f0x15ac_8;
    uint8_t _pad_0x15ad[61];
    uint8_t f0x15ea_8;
    uint8_t _pad_0x15eb[5];
    uint8_t f0x15f0_8;
    uint8_t _pad_0x15f1[523];
    uint32_t f0x17fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b729b0_1) == 6144, "");
struct s_141b729b0_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b729b0_35) == 16, "");
struct s_141b729b0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b729b0_36) == 24, "");
struct s_141b729b0_39 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b729b0_39) == 16, "");
struct s_141b729b0_40 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b729b0_40) == 24, "");
struct s_141b729b0_43 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b729b0_43) == 16, "");
struct s_141b729b0_44 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b729b0_44) == 24, "");
struct s_141b729b0_47 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b729b0_47) == 16, "");

struct class_1463366d0;
struct s_141b729b0_1;
struct s_140031a00_38;
struct s_1402529b0_3;
struct s_140081520_33;
struct s_140001440_32;

extern uint64_t g_149e485f8;
extern uint64_t g_149e48600;
extern uint64_t g_149e48608;
extern uint64_t g_149e48610;
extern uint64_t g_149e48618;
extern uint64_t g_149e48620;
extern uint64_t g_149e48628;
extern uint64_t g_149e48630;
extern uint64_t g_149e48638;
extern uint64_t g_149e48640;
extern uint64_t g_149e48648;
extern uint64_t g_149e48650;
extern uint64_t g_149e48658;
extern uint64_t g_149e48660;
extern uint64_t g_149e48668;
extern uint64_t g_149e48670;
extern uint64_t g_149e48678;
extern uint64_t g_149e48680;
extern uint64_t g_149e48688;
extern uint64_t g_149e48690;

int8_t sub_141b732d0(struct s_141b732d0_0 *a1, struct s_141b732d0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
