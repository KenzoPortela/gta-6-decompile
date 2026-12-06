#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146478970 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2;
struct class_146478970_vtbl { FD_SLOTS_class_146478970 } __attribute__((packed));
_Static_assert(sizeof(struct class_146478970_vtbl) == 24, "");
#define FD_SLOTS_class_146478990 FD_SLOTS_class_146478970
struct class_146478990_vtbl { FD_SLOTS_class_146478990 } __attribute__((packed));
_Static_assert(sizeof(struct class_146478990_vtbl) == 24, "");
#define FD_FIELDS_class_146478970 \
    uint64_t f0x8_64;
struct class_146478970 { union { struct class_146478970_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146478970 
#ifdef __cplusplus
struct class_146478970 * ctor(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146478970) == 16, "");
#define FD_FIELDS_class_146478990 FD_FIELDS_class_146478970 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[8]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_146478990 { union { struct class_146478990_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146478990 
#ifdef __cplusplus
struct class_146478990 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146478990) == 32, "");

struct class_146478990;

extern const uint8_t g_146478990[];

struct class_146478990 *sub_143601f80(void);

#ifdef __cplusplus
}
#endif
