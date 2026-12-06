#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465d04e0 \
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
struct class_1465d04e0_vtbl { FD_SLOTS_class_1465d04e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d04e0_vtbl) == 96, "");
#define FD_SLOTS_class_1465d0660 FD_SLOTS_class_1465d04e0
struct class_1465d0660_vtbl { FD_SLOTS_class_1465d0660 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d0660_vtbl) == 96, "");
#define FD_FIELDS_class_1465d04e0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1465d04e0 { union { struct class_1465d04e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d04e0 
#ifdef __cplusplus
int8_t vf4(struct s_14002dec0_36 *a2); struct class_1465d04e0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d04e0) == 24, "");
#define FD_FIELDS_class_1465d0660 FD_FIELDS_class_1465d04e0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x18_64; \
        }; \
    };
struct class_1465d0660 { union { struct class_1465d0660_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d0660 
#ifdef __cplusplus
struct class_1465d0660 * ctor(); void * vf11(void *a2, struct s_14004dc20_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d0660) == 32, "");

struct class_1465d0660;

extern const uint8_t g_1465d0660[];

struct class_1465d0660 *sub_1442b13c0(void);
void sub_1442b13f0(uint64_t a1, struct class_1465d0660 *a2);

#ifdef __cplusplus
}
#endif
