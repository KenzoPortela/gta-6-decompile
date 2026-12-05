#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/140f36b30.h"
#define s_141925d50_32 s_140001550_32
#define s_141925d50_33 s_140003a10_33
#define s_141925d50_34 s_140003fc0_33
#define s_141925d50_35 s_140003a10_33
#define s_141925eb0_32 s_140001550_32
#define s_141925eb0_33 s_140003a10_33
#define s_141925eb0_34 s_140003fc0_33
#define s_141925eb0_35 s_140003a10_33
#define s_141926030_32 s_140001550_32
#define s_141926030_33 s_140003a10_33
#define s_141926030_34 s_140003fc0_33
#define s_141926030_35 s_140003a10_33

#define FD_SLOTS_class_146398d10 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146398d10_vtbl { FD_SLOTS_class_146398d10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146398d10_vtbl) == 16, "");
#define FD_SLOTS_class_146398d20 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146398d20_vtbl { FD_SLOTS_class_146398d20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146398d20_vtbl) == 16, "");
#define FD_SLOTS_class_146398d30 FD_SLOTS_class_146398ce0
struct class_146398d30_vtbl { FD_SLOTS_class_146398d30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146398d30_vtbl) == 16, "");
#define FD_SLOTS_class_1463a4540 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1463a4540_vtbl { FD_SLOTS_class_1463a4540 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a4540_vtbl) == 16, "");
#define FD_FIELDS_class_146398d10 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[32]; \
            uint64_t f0x28_64;  \
            uint8_t _pad_0x30[5]; \
            uint8_t f0x35_8; \
            uint8_t _pad_0x36[58]; \
            uint32_t f0x70_32; \
            uint8_t _pad_0x74[4]; \
            uint64_t f0x78_64; \
            uint32_t f0x80_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[122]; \
            uint16_t f0x82_16; \
        }; \
    };
struct class_146398d10 { union { struct class_146398d10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146398d10 
#ifdef __cplusplus
struct class_146398d10 * ctor(); struct class_146398d10 * deleting_dtor(uint32_t a2); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146398d10) == 132, "");
#define FD_FIELDS_class_146398d20 \
    uint8_t _pad_0x8[32]; \
    uint64_t f0x28_64;  \
    uint8_t _pad_0x30[5]; \
    uint8_t f0x35_8; \
    uint8_t _pad_0x36[138]; \
    uint32_t f0xc0_32; \
    uint32_t f0xc4_32; \
    uint64_t f0xc8_64;  \
    uint32_t f0xd0_32; \
    uint32_t f0xd4_32; \
    uint64_t f0xd8_64;  \
    uint64_t f0xe0_64; \
    uint32_t f0xe8_32; \
    uint32_t f0xec_32; \
    uint64_t f0xf0_64; \
    uint32_t f0xf8_32;
struct class_146398d20 { union { struct class_146398d20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146398d20 
#ifdef __cplusplus
int32_t vf1(); struct class_146398d20 * ctor(); struct class_146398d20 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146398d20) == 252, "");
#define FD_FIELDS_class_146398d30 FD_FIELDS_class_146398ce0
struct class_146398d30 { union { struct class_146398d30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146398d30 
#ifdef __cplusplus
struct class_146398d30 * ctor(); struct class_146398d30 * deleting_dtor(uint32_t a2); uint128_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146398d30) == 3112, "");
#define FD_FIELDS_class_1463a4540 \
    uint8_t _pad_0x8[32]; \
    uint64_t f0x28_64;  \
    uint8_t _pad_0x30[5]; \
    uint8_t f0x35_8; \
    uint8_t _pad_0x36[66]; \
    uint64_t f0x78_64; \
    uint64_t f0x80_64; \
    uint8_t _pad_0x88[536]; \
    uint32_t f0x2a0_32;
struct class_1463a4540 { union { struct class_1463a4540_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a4540 
#ifdef __cplusplus
struct class_1463a4540 * deleting_dtor(uint32_t a2); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a4540) == 676, "");
struct s_141925d00_0 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint8_t f0xa4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141925d00_0) == 165, "");

struct class_146398ce0;
struct class_146398cf0;
struct class_146398d00;
struct class_146398d10;
struct class_146398d20;
struct class_146398d30;
struct class_1463a4540;
struct s_141925d00_0;

extern const uint8_t g_146398ce0[];
extern const uint8_t g_146398cf0[];
extern const uint8_t g_146398d00[];
extern const uint8_t g_146398d10[];
extern const uint8_t g_146398d20[];
extern const uint8_t g_146398d30[];
extern const uint8_t g_1463a4540[];
extern const uint8_t g_1463a9438[];
extern uint32_t g_147ed6154;
extern uint8_t g_147ed6160[];
extern uint8_t g_147ed6400[];
extern uint8_t g_147ed66a0[];
extern uint8_t g_147ed6860[];
extern uint8_t g_147ed6a20[];
extern uint8_t g_147ed6ab0[];
extern uint8_t g_147ed6bb0[];
extern uint8_t g_147ed6c50[];
extern uint8_t g_147ed6d00[];
extern uint64_t g_147efbd20;

void sub_141925980(void);
struct class_146398ce0 *class_146398ce0__ctor(struct class_146398ce0 *self);
uint128_t sub_141925d00(struct s_141925d00_0 *a1);

#ifdef __cplusplus
}
#endif
