#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142eb3090_32 s_140a79160_32
#define s_142eb32d0_32 s_140ed14d0_32

#define FD_SLOTS_class_146396550 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146396550_vtbl { FD_SLOTS_class_146396550 } __attribute__((packed));
_Static_assert(sizeof(struct class_146396550_vtbl) == 72, "");
#define FD_SLOTS_class_146397a00 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146397a00_vtbl { FD_SLOTS_class_146397a00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146397a00_vtbl) == 32, "");
#define FD_FIELDS_class_146396550 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[28];
struct class_146396550 { union { struct class_146396550_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146396550 
#ifdef __cplusplus
struct class_146396550 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146396550) == 40, "");
#define FD_FIELDS_class_146397a00 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64; \
    uint8_t f0x20_8; \
    uint32_t f0x21_32; \
    uint8_t _pad_0x25[3]; \
    uint64_t f0x28_64;
struct class_146397a00 { union { struct class_146397a00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146397a00 
#ifdef __cplusplus
struct class_146397a00 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146397a00) == 48, "");

struct class_146396550;
struct class_146397a00;
struct class_14659e650;

extern const uint8_t g_146396550[];
extern const uint8_t g_146397a00[];
extern uint64_t g_146a55068;

struct class_146396550 *sub_142eb2fe0(void);
void sub_142eb3010(uint64_t a1, struct class_146396550 *a2);
int8_t class_146396550__vf0(uint64_t a1, uint32_t a2);
void *class_146396550__vf1(uint64_t a1, void *a2);
int32_t class_146396550__vf4(uint32_t a1);
struct class_14659e650 *class_146396550__vf8(void);

#ifdef __cplusplus
}
#endif
