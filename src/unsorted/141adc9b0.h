#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141adce60_32 s_14005bce0_37
#define s_141adcd90_0 s_140325270_32
#define s_141adce60_0 s_140325270_32
#define s_141adce60_1 s_140325270_32
#define s_141adcfb0_0 s_1414214f0_0
#define s_141add060_0 s_1414214f0_0
#define s_141add170_0 s_1414214f0_0
#define s_141add310_0 s_1414214f0_0
#define s_141adcd90_32 s_140001550_32
#define s_141adcd90_33 s_140003a10_33
#define s_141adcd90_34 s_140003fc0_33
#define s_141adcd90_35 s_140003a10_33
#define s_141adcd90_36 s_140003a10_33
#define s_141add270_0 s_140001830_35
#define s_141add440_0 s_140150ab0_32
#define s_141add630_32 s_140014c20_0

#define FD_SLOTS_class_14638d738 \
    fn_t vf0_deleting_dtor;
struct class_14638d738_vtbl { FD_SLOTS_class_14638d738 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638d738_vtbl) == 8, "");
#define FD_FIELDS_class_14638d738 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;  \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4]; \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[3]; \
    uint8_t f0x3f_8;
struct class_14638d738 { union { struct class_14638d738_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638d738 
#ifdef __cplusplus
struct class_14638d738 * ctor(); struct class_14638d738 * deleting_dtor(uint32_t a2); void dtor(); void sub_141add630(); void sub_141add630(uint64_t x1); void sub_141add630(uint64_t x1, uint64_t x2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638d738) == 64, "");
struct s_141add630_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141add630_33) == 24, "");
#define s_141add630_0 class_14638d738

struct class_14638d738;
#define s_140b69420_0 class_1461e0350
struct class_1461e0350;
struct s_140325270_32;
struct s_140325270_32;
struct s_140325270_32;
struct s_1414214f0_0;
struct s_1414214f0_0;
struct s_1414214f0_0;
struct s_140001830_35;
struct s_1414214f0_0;
struct s_140150ab0_32;

extern const uint8_t g_14638d738[];
extern const uint8_t g_1465f44b8[];
extern uint8_t g_14760afe0;

void *sub_141adcbd0(void *a1);
void *sub_141adcc20(void *a1, uint32_t a2);
struct s_141adcd90_0 *sub_141adcd90(struct s_141adcd90_0 *a1);
uint64_t sub_141adce60(struct s_141adce60_0 *a1, struct s_141adce60_1 *a2, uint32_t a3);
void sub_141adcfb0(struct s_141adcfb0_0 *a1, uint32_t a2);
void sub_141add060(struct s_141add060_0 *a1, uint32_t a2);
int8_t sub_141add160(uint32_t a1);
void sub_141add170(struct s_141add170_0 *a1, uint32_t a2);
void sub_141add270(struct s_141add270_0 *a1, uint32_t a2);
void sub_141add310(struct s_141add310_0 *a1);
void sub_141add440(struct s_141add440_0 *a1, uint32_t a2, uint32_t a3);
int32_t sub_141add5f0(struct s_140b69420_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
