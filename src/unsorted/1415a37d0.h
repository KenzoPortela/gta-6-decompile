#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415a37e0_32 s_140001550_32
#define s_1415a37e0_33 s_140003a10_33
#define s_1415a37e0_34 s_140003fc0_33

#define FD_SLOTS_class_1465298a0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1465298a0_vtbl { FD_SLOTS_class_1465298a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465298a0_vtbl) == 16, "");
#define FD_SLOTS_class_1465298b0 FD_SLOTS_class_1465298a0
struct class_1465298b0_vtbl { FD_SLOTS_class_1465298b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465298b0_vtbl) == 16, "");
#define FD_FIELDS_class_1465298a0 \
    uint64_t f0x8_64;
struct class_1465298a0 { union { struct class_1465298a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465298a0 
#ifdef __cplusplus
struct class_1465298a0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465298a0) == 16, "");
#define FD_FIELDS_class_1465298b0 FD_FIELDS_class_1465298a0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[12]; \
            uint64_t f0x20_64; \
            uint64_t f0x28_64; \
            uint64_t f0x30_64; \
            uint8_t _pad_0x38[4]; \
            uint32_t f0x3c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[36]; \
            uint64_t f0x34_64; \
        }; \
    };
struct class_1465298b0 { union { struct class_1465298b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465298b0 
#ifdef __cplusplus
struct class_1465298b0 * ctor(); struct class_1465298b0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465298b0) == 64, "");

struct class_1465298b0;

extern const uint8_t g_1465298b0[];

void sub_1415a37d0(uint64_t a1, struct class_1465298b0 *a2);

#ifdef __cplusplus
}
#endif
