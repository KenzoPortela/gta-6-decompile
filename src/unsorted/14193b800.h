#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463a0400 \
    fn_t vf0_deleting_dtor; \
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
    fn_t vf12; \
    fn_t vf13;
struct class_1463a0400_vtbl { FD_SLOTS_class_1463a0400 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a0400_vtbl) == 112, "");
#define FD_SLOTS_class_1463ac300 FD_SLOTS_class_1463a0400
struct class_1463ac300_vtbl { FD_SLOTS_class_1463ac300 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ac300_vtbl) == 112, "");
#define FD_FIELDS_class_1463a0400 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[20]; \
            uint32_t f0x1c_32; \
            uint8_t _pad_0x20[72]; \
            uint64_t f0x68_64; \
            uint32_t f0x70_32; \
            uint8_t _pad_0x74[4]; \
            uint64_t f0x78_64;  \
            uint16_t f0x80_16; \
            uint16_t f0x82_16; \
            uint8_t _pad_0x84[4]; \
            uint32_t f0x88_32; \
            uint32_t f0x8c_32; \
            uint64_t f0x90_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[120]; \
            uint32_t f0x80_32; \
        }; \
    };
struct class_1463a0400 { union { struct class_1463a0400_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a0400 
#ifdef __cplusplus
int32_t vf11(); struct class_1463a0400 * ctor(); struct class_1463a0400 * deleting_dtor(uint32_t a2); void * vf2(void *a2); void * vf3(void *a2); void * vf4(void *a2); void * vf5(void *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a0400) == 152, "");
#define FD_FIELDS_class_1463ac300 FD_FIELDS_class_1463a0400
struct class_1463ac300 { union { struct class_1463ac300_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ac300 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ac300) == 152, "");

struct class_1463ac300;

extern const uint8_t g_1463ac300[];

struct class_1463ac300 *sub_14193b800(void);

#ifdef __cplusplus
}
#endif
