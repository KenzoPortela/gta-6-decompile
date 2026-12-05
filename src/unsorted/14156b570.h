#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14156b570_32 s_1414d5550_1
#define s_14156b570_1 s_14002dec0_36
#define s_14156b570_37 s_1402137d0_37

#define FD_SLOTS_class_1465c9e20 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465c9e20_vtbl { FD_SLOTS_class_1465c9e20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c9e20_vtbl) == 56, "");
#define FD_FIELDS_class_1465c9e20 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint8_t f0x10_8; \
            uint8_t f0x11_8; \
            uint8_t _pad_0x12[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint16_t f0x10_16; \
        }; \
    };
struct class_1465c9e20 { union { struct class_1465c9e20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c9e20 
#ifdef __cplusplus
struct class_1465c9e20 * ctor(); void vf1(struct s_14002dec0_36 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c9e20) == 24, "");
struct s_14156b570_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156b570_33) == 32, "");
struct s_14156b570_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156b570_34) == 40, "");
struct s_14156b570_35 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156b570_35) == 48, "");
#define s_14156b570_36 class_1465c6350

struct class_1465c9e20;
struct s_14002dec0_36;

void sub_14156b680(void *a1);

#ifdef __cplusplus
}
#endif
