#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/1402ee070.h"

#define FD_SLOTS_class_1465b1d80 FD_SLOTS_class_1465addd0
struct class_1465b1d80_vtbl { FD_SLOTS_class_1465b1d80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b1d80_vtbl) == 272, "");
#define FD_FIELDS_class_1465b1d80 FD_FIELDS_class_1465addd0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x410[8]; \
            uint64_t f0x418_64;  \
            uint8_t _pad_0x420[80]; \
            uint64_t f0x470_64; \
            uint8_t _pad_0x478[2]; \
            uint16_t f0x47a_16; \
            uint8_t _pad_0x47c[12]; \
            uint64_t f0x488_64; \
            uint32_t f0x490_32; \
            uint8_t _pad_0x494[4]; \
            uint8_t f0x498_8; \
            uint8_t _pad_0x499[39]; \
            uint32_t f0x4c0_32; \
            uint8_t f0x4c4_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x410[130]; \
            uint16_t f0x492_16; \
            uint8_t _pad1_0x494[4]; \
            uint16_t f0x498_16; \
        }; \
    };
struct class_1465b1d80 { union { struct class_1465b1d80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b1d80 
#ifdef __cplusplus
int8_t vf23(); int8_t vf31(struct class_146719da0 *a2); struct class_1465b1d80 * ctor(struct s_141c80690_1 *a2); struct class_1465b1d80 * deleting_dtor(uint64_t a2); void dtor(uint64_t a2); void vf26();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b1d80) == 1221, "");
#define s_1432361c0_32 class_146628a10

struct s_141c80690_1;

uint64_t class_1463db340__vf1(uint64_t a1, struct s_141c80690_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
