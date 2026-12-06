#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420e5a50_32 s_140001550_32
#define s_1420e5a50_33 s_140003a10_33
#define s_1420e5a50_34 s_140003fc0_33

#define FD_SLOTS_class_14660f890 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_14660f890_vtbl { FD_SLOTS_class_14660f890 } __attribute__((packed));
_Static_assert(sizeof(struct class_14660f890_vtbl) == 88, "");
#define FD_FIELDS_class_14660f890 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64; \
    uint64_t f0x20_64; \
    uint64_t f0x28_64;
struct class_14660f890 { union { struct class_14660f890_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14660f890 
#ifdef __cplusplus
uint64_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14660f890) == 48, "");

struct class_14660f890;

extern const uint8_t g_14660f890[];

struct class_14660f890 *sub_1420e5a50(void);

#ifdef __cplusplus
}
#endif
