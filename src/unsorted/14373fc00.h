#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14373fc90_32 s_140001440_32
#define s_14373fc90_33 s_1404b6af0_0
#define s_14373fc90_34 s_1400262f0_0
#define s_14373fc90_35 s_14004cb50_0
#define s_14373fc90_36 s_1400262f0_0
#define s_14373fc90_37 s_14003d350_38

#define FD_SLOTS_class_1464ed1c0 \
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
    fn_t vf10;
struct class_1464ed1c0_vtbl { FD_SLOTS_class_1464ed1c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ed1c0_vtbl) == 88, "");
#define FD_FIELDS_class_1464ed1c0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;
struct class_1464ed1c0 { union { struct class_1464ed1c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ed1c0 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2); struct class_1464ed1c0 * ctor(); struct class_1464ed1c0 * deleting_dtor(uint32_t a2); uint64_t sub_14442e190(struct s_1405e0540_0 *a2, struct s_1400535c0_34 *a3); uint64_t vf7(struct s_1405e0540_0 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ed1c0) == 32, "");

struct class_1464ed1c0;
struct class_14659e650;
struct s_14004dc20_0;
struct s_1405e0540_0;

extern const uint8_t g_1464ed1c0[];
extern uint64_t g_146ce59c0;

int8_t class_1464ed1c0__vf1(uint64_t a1, uint32_t a2);
void *class_1464ed1c0__vf2(uint64_t a1, void *a2);
struct class_14659e650 *class_1464ed1c0__vf10(void);

#ifdef __cplusplus
}
#endif
