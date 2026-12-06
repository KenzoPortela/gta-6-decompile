#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671b048 \
    fn_t vf0; \
    fn_t vf1;
struct class_14671b048_vtbl { FD_SLOTS_class_14671b048 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671b048_vtbl) == 16, "");
#define FD_SLOTS_class_14671b058 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14671b058_vtbl { FD_SLOTS_class_14671b058 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671b058_vtbl) == 16, "");
#define FD_FIELDS_class_14671b048 \
    uint64_t f0x8_64;
struct class_14671b048 { union { struct class_14671b048_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671b048 
#ifdef __cplusplus
struct class_14671b048 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671b048) == 16, "");
#define FD_FIELDS_class_14671b058 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[40]; \
            uint64_t f0x30_64; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[20]; \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[4]; \
            uint64_t f0x58_64;  \
            uint64_t f0x60_64;  \
            uint32_t f0x68_32; \
            uint8_t _pad_0x6c[4]; \
            uint64_t f0x70_64; \
            uint32_t f0x78_32; \
            uint8_t _pad_0x7c[36]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[50]; \
            uint16_t f0x3a_16; \
            uint8_t _pad1_0x3c[46]; \
            uint16_t f0x6a_16; \
        }; \
    };
struct class_14671b058 { union { struct class_14671b058_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671b058 
#ifdef __cplusplus
struct class_14671b058 * ctor(); struct class_14671b058 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671b058) == 160, "");

struct class_14659e650;
struct class_14671b048;
struct class_14671b058;

extern const uint8_t g_14671b048[];
extern const uint8_t g_14671b058[];
extern uint64_t g_146de3be8;
extern uint64_t g_146de42f8;

struct class_14671b058 *sub_144ca9b40(void);
void sub_144ca9b70(uint64_t a1, struct class_14671b058 *a2);
struct class_14659e650 *class_14671b048__vf1(void);
struct class_14659e650 *class_14671b058__vf1(void);

#ifdef __cplusplus
}
#endif
