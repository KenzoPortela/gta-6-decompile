#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647e230 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3;
struct class_14647e230_vtbl { FD_SLOTS_class_14647e230 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647e230_vtbl) == 32, "");
#define FD_SLOTS_class_146484030 FD_SLOTS_class_14647e230
struct class_146484030_vtbl { FD_SLOTS_class_146484030 } __attribute__((packed));
_Static_assert(sizeof(struct class_146484030_vtbl) == 32, "");
#define FD_FIELDS_class_14647e230
struct class_14647e230 { union { struct class_14647e230_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647e230 
#ifdef __cplusplus
struct class_14647e230 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647e230) == 8, "");
#define FD_FIELDS_class_146484030 FD_FIELDS_class_14647e230 \
    uint8_t _pad_0x8[24]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[12];
struct class_146484030 { union { struct class_146484030_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146484030 
#ifdef __cplusplus
uint64_t vf1(struct s_143640860_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146484030) == 48, "");

struct class_146484030;

extern const uint8_t g_146484030[];

struct class_146484030 *sub_143640ba0(void);
void sub_143640be0(uint64_t a1, struct class_146484030 *a2);

#ifdef __cplusplus
}
#endif
