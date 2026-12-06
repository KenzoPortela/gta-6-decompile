#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14668c598 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14668c598_vtbl { FD_SLOTS_class_14668c598 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668c598_vtbl) == 16, "");
#define FD_SLOTS_class_1466932f8 FD_SLOTS_class_14668c598
struct class_1466932f8_vtbl { FD_SLOTS_class_1466932f8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466932f8_vtbl) == 16, "");
#define FD_FIELDS_class_14668c598 \
    uint32_t f0x8_32;
struct class_14668c598 { union { struct class_14668c598_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668c598 
#ifdef __cplusplus
struct class_14668c598 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668c598) == 12, "");
#define FD_FIELDS_class_1466932f8 FD_FIELDS_class_14668c598 \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_1466932f8 { union { struct class_1466932f8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466932f8 
#ifdef __cplusplus
struct class_1466932f8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466932f8) == 32, "");

struct class_14668c598;
struct class_1466932f8;

extern const uint8_t g_14668c598[];
extern const uint8_t g_1466932f8[];

struct class_1466932f8 *sub_1448d66a0(void);
void sub_1448d66f0(uint64_t a1, struct class_1466932f8 *a2);

#ifdef __cplusplus
}
#endif
