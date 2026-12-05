#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14207e7e0_32 s_140001440_32
#define s_14207e7e0_33 s_14052eac0_43
#define s_14207e7e0_34 s_14001cf20_0
#define s_14207e7e0_35 s_140609a20_1

#define FD_SLOTS_class_1465335f0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_1465335f0_vtbl { FD_SLOTS_class_1465335f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465335f0_vtbl) == 80, "");
#define FD_FIELDS_class_1465335f0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_1465335f0 { union { struct class_1465335f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465335f0 
#ifdef __cplusplus
int32_t vf4(); struct class_1465335f0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465335f0) == 32, "");

struct class_1465335f0;


#ifdef __cplusplus
}
#endif
