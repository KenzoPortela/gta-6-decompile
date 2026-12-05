#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/1432372d0.h"

#define FD_SLOTS_class_1465af530 FD_SLOTS_class_1465aec90
struct class_1465af530_vtbl { FD_SLOTS_class_1465af530 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465af530_vtbl) == 328, "");
#define FD_FIELDS_class_1465af530 FD_FIELDS_class_1465aec90 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x52a[6]; \
            uint64_t f0x530_64;  \
            uint32_t f0x538_32; \
            uint32_t f0x53c_32; \
            uint64_t f0x540_64; \
            uint64_t f0x548_64; \
            uint64_t f0x550_64; \
            uint32_t f0x558_32; \
            uint8_t _pad_0x55c[8]; \
            uint32_t f0x564_32; \
            uint8_t _pad_0x568[96]; \
            union { uint32_t f0x5c8_32; float f0x5c8_f32; }; \
            uint8_t _pad_0x5cc[4]; \
            uint32_t f0x5d0_32; \
            uint32_t f0x5d4_32; \
            union { uint32_t f0x5d8_32; float f0x5d8_f32; }; \
            union { uint32_t f0x5dc_32; float f0x5dc_f32; }; \
            union { uint32_t f0x5e0_32; float f0x5e0_f32; }; \
            union { uint32_t f0x5e4_32; float f0x5e4_f32; }; \
            union { uint32_t f0x5e8_32; float f0x5e8_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x52a[182]; \
            uint64_t f0x5e0_64; \
        }; \
    };
struct class_1465af530 { union { struct class_1465af530_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465af530 
#ifdef __cplusplus
int32_t vf39(); int8_t vf23(); int8_t vf40(void *a2, void *a3); struct class_1465af530 * ctor(struct s_144190b60_1 *a2); struct class_1465af530 * deleting_dtor(uint64_t a2); void vf35(uint32_t a2); void vf36();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465af530) == 1516, "");
#define s_1432369e0_32 class_146628a10

struct s_144190b60_1;

uint64_t class_1463db200__vf1(uint64_t a1, struct s_144190b60_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
