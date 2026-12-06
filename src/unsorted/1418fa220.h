#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146380100 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146380100_vtbl { FD_SLOTS_class_146380100 } __attribute__((packed));
_Static_assert(sizeof(struct class_146380100_vtbl) == 40, "");
#define FD_SLOTS_class_146380160 FD_SLOTS_class_146380100
struct class_146380160_vtbl { FD_SLOTS_class_146380160 } __attribute__((packed));
_Static_assert(sizeof(struct class_146380160_vtbl) == 40, "");
#define FD_FIELDS_class_146380100 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[11]; \
            uint8_t f0x13_8; \
        }; \
    };
struct class_146380100 { union { struct class_146380100_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146380100 
#ifdef __cplusplus
int8_t vf3(); struct class_146380100 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146380100) == 24, "");
#define FD_FIELDS_class_146380160 FD_FIELDS_class_146380100 \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint64_t f0x28_64;
struct class_146380160 { union { struct class_146380160_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146380160 
#ifdef __cplusplus
struct class_146380160 * ctor(); struct class_146380160 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146380160) == 48, "");

struct class_146380160;

extern const uint8_t g_146380160[];

struct class_146380160 *sub_1418fa220(void);

#ifdef __cplusplus
}
#endif
