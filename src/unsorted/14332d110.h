#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14332d110_33 s_1402150f0_33

#define FD_SLOTS_class_1463ece00 \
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
    fn_t vf11;
struct class_1463ece00_vtbl { FD_SLOTS_class_1463ece00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ece00_vtbl) == 96, "");
#define FD_SLOTS_class_1463ece60 FD_SLOTS_class_1463ece00
struct class_1463ece60_vtbl { FD_SLOTS_class_1463ece60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ece60_vtbl) == 96, "");
#define FD_SLOTS_class_1463ecf20 FD_SLOTS_class_1463ece00
struct class_1463ecf20_vtbl { FD_SLOTS_class_1463ecf20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ecf20_vtbl) == 96, "");
#define FD_SLOTS_class_1463ecf80 FD_SLOTS_class_1463ece00
struct class_1463ecf80_vtbl { FD_SLOTS_class_1463ecf80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ecf80_vtbl) == 96, "");
#define FD_FIELDS_class_1463ece00 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint8_t f0x28_8; \
            uint8_t _pad_0x29[3]; \
            uint32_t f0x2c_32; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[12]; \
            uint64_t f0x14_64; \
            uint8_t _pad1_0x1c[4]; \
            uint64_t f0x20_64; \
            uint32_t f0x28_32; \
        }; \
    };
struct class_1463ece00 { union { struct class_1463ece00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ece00 
#ifdef __cplusplus
struct class_1463ece00 * ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5); struct class_1463ece00 * ctor_2(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ece00) == 56, "");
#define FD_FIELDS_class_1463ece60 FD_FIELDS_class_1463ece00 \
    uint8_t _pad_0x38[8]; \
    uint8_t f0x40_8;
struct class_1463ece60 { union { struct class_1463ece60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ece60 
#ifdef __cplusplus
struct class_1463ece60 * ctor(uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint8_t a6);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ece60) == 65, "");
#define FD_FIELDS_class_1463ecf20 FD_FIELDS_class_1463ece00
struct class_1463ecf20 { union { struct class_1463ecf20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ecf20 
#ifdef __cplusplus
struct class_1463ecf20 * ctor(uint64_t a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ecf20) == 56, "");
#define FD_FIELDS_class_1463ecf80 FD_FIELDS_class_1463ece00
struct class_1463ecf80 { union { struct class_1463ecf80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ecf80 
#ifdef __cplusplus
struct class_1463ecf80 * ctor(uint64_t a2, uint32_t a3, uint64_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ecf80) == 56, "");
struct s_14332d110_32 {
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64;
    uint16_t f0x270_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14332d110_32) == 626, "");

struct class_1463ece00;
struct class_1463ece60;
struct class_1463ecf20;
struct class_1463ecf80;

extern const uint8_t g_1463ece00[];
extern const uint8_t g_1463ece60[];
extern const uint8_t g_1463ecf20[];
extern const uint8_t g_1463ecf80[];
extern v128_t g_1485688b0;
extern uint32_t g_14856a0a4;
extern uint32_t g_14856a0dc;

int32_t class_1463ecec0__vf0(void);
int32_t class_1463ecf20__vf0(void);

#ifdef __cplusplus
}
#endif
