#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142cec720_32 s_140001550_32
#define s_142cec720_33 s_140003a10_33
#define s_142cec720_34 s_140003fc0_33

#define FD_SLOTS_class_1463568c0 \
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
struct class_1463568c0_vtbl { FD_SLOTS_class_1463568c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463568c0_vtbl) == 88, "");
#define FD_FIELDS_class_1463568c0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint64_t f0x10_64;
struct class_1463568c0 { union { struct class_1463568c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463568c0 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463568c0) == 24, "");

struct class_1463568c0;

extern const uint8_t g_1463568c0[];

struct class_1463568c0 *sub_142cec720(void);

#ifdef __cplusplus
}
#endif
