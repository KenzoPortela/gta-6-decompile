#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/141cb41e0.h"

#define FD_SLOTS_class_1465af2d0 FD_SLOTS_class_1465ae2f0
struct class_1465af2d0_vtbl { FD_SLOTS_class_1465af2d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465af2d0_vtbl) == 304, "");
#define FD_FIELDS_class_1465af2d0 FD_FIELDS_class_1465ae2f0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x410[16]; \
            union { uint32_t f0x420_32; float f0x420_f32; }; \
            union { uint32_t f0x424_32; float f0x424_f32; }; \
            uint8_t _pad_0x428[8]; \
            uint64_t f0x430_64; \
            uint32_t f0x438_32; \
            uint32_t f0x43c_32; \
            uint32_t f0x440_32; \
            uint32_t f0x444_32; \
            uint32_t f0x448_32; \
            uint32_t f0x44c_32; \
            uint64_t f0x450_64;  \
            uint8_t f0x458_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x410[36]; \
            union { uint32_t f0x434_32; float f0x434_f32; }; \
            uint8_t _pad1_0x438[16]; \
            uint64_t f0x448_64; \
        }; \
    };
struct class_1465af2d0 { union { struct class_1465af2d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465af2d0 
#ifdef __cplusplus
int32_t vf23(); int32_t vf34(); struct class_1465af2d0 * ctor(struct s_14418c260_1 *a2); struct class_1465af2d0 * deleting_dtor(uint64_t a2); uint64_t vf28(); void dtor(uint64_t a2); void vf35(uint32_t a2); void vf36();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465af2d0) == 1113, "");
#define s_143236b80_32 class_146628a10

struct s_14418c260_1;

uint64_t class_1463db1c0__vf1(uint64_t a1, struct s_14418c260_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
