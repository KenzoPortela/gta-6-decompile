#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14288d950_0 s_140f45470_0
#define s_14288d950_1 s_1400155c0_1
#define s_14288ddc0_32 s_140005d90_32
#define s_14288df70_0 s_140070840_0
#define s_14288e010_0 s_14000cce0_41
#define s_14288e010_1 s_140003340_34
#define s_14288e340_32 s_14288e1c0_32
#define s_14288e4f0_32 s_14288e1c0_32
#define s_14288e340_1 s_140072420_39
#define s_14288e340_2 s_140007b80_0
#define s_14288e340_33 s_14037e570_0
#define s_14288e4f0_1 s_140072420_39
#define s_14288e4f0_2 s_140007b80_0
#define s_14288e4f0_33 s_14037e570_0
#define s_14288e680_32 s_140005d90_32
#define s_14288e830_32 s_140003fc0_0
#define s_14288e8d0_2 s_140007b80_0
#define s_14288e8d0_32 s_140001140_32
#define s_14288e8d0_33 s_140001140_32
#define s_14288ea10_1 s_14006eb50_1
#define s_14288ea10_32 s_1417b4380_32
#define s_14288eb90_0 s_14024a9a0_32
#define s_1444b6570_1 s_1407f0320_2

#define FD_SLOTS_class_146540c90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4_deleting_dtor;
struct class_146540c90_vtbl { FD_SLOTS_class_146540c90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146540c90_vtbl) == 40, "");
#define FD_FIELDS_class_146540c90 \
    uint32_t f0x8_32; \
    uint16_t f0xc_16; \
    uint8_t _pad_0xe[2]; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;
struct class_146540c90 { union { struct class_146540c90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146540c90 
#ifdef __cplusplus
int16_t vf2(); int8_t vf0(uint64_t a2); int8_t vf1(uint32_t a2, uint64_t a3, void *a4, uint32_t a5, uint64_t a6); struct class_146540c90 * deleting_dtor(uint32_t a2); uint64_t sub_1457683f0(uint64_t a2, uint64_t a3); uint64_t sub_145768420(uint32_t a2, uint64_t a3, uint64_t a4); uint64_t sub_145768490(uint64_t a2, uint64_t a3); uint64_t vf3(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146540c90) == 32, "");
struct s_14288e1c0_32 {
    uint8_t _pad_0x0[45104];
    uint64_t f0xb030_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14288e1c0_32) == 45112, "");
struct s_14288eb50_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14288eb50_0) == 20, "");
#define s_14288e1c0_0 class_1462fac70
#define s_14288e340_0 class_1462fac70
#define s_14288e4f0_0 class_1462fac70
#define s_14288eae0_0 class_1462fac70
#define s_14288eaf0_0 class_1462fac70

struct class_1462fac70;
struct class_14659e650;
struct s_140f45470_0;
struct s_1400155c0_1;
struct s_140070840_0;
struct s_14000cce0_41;
struct s_140003340_34;
struct s_140072420_39;
struct s_140007b80_0;
struct s_140072420_39;
struct s_140007b80_0;
struct s_140007b80_0;
struct s_14006eb50_1;
struct s_14288eb50_0;
struct s_14024a9a0_32;
struct s_1407f0320_2;

extern const uint8_t g_1462fac70[];
extern const uint8_t g_1462facb8[];
extern uint64_t g_146930130;
extern uint64_t g_1492e0478;

void sub_14288d950(struct s_14288d950_0 *a1, struct s_14288d950_1 *a2, void *a3);
uint64_t sub_14288dcb0(void *a1, uint32_t a2, void *a3);
uint64_t sub_14288dd60(void *a1, uint32_t a2, void *a3);
void sub_14288ddc0(void *a1, void *a2, uint32_t a3, uint64_t a4);
int32_t sub_14288df70(struct s_14288df70_0 *a1, void *a2);
uint64_t sub_14288e010(struct s_14288e010_0 *a1, struct s_14288e010_1 *a2);
struct class_14659e650 *class_1462fac70__vf8(void);
uint64_t sub_14288e2a0(uint64_t a1, void *a2, void *a3, uint32_t a4);
uint64_t sub_14288e4a0(uint64_t a1, void *a2, void *a3, uint32_t a4);
void sub_14288e650(void *a1);
void *sub_14288e660(void *a1, uint32_t a2);
uint64_t sub_14288e680(void *a1, void *a2, uint32_t a3, uint64_t a4);
void *sub_14288e830(void *a1, uint64_t a2);
uint64_t sub_14288e8d0(void *a1, uint32_t a2, struct s_14288e8d0_2 *a3);
uint64_t sub_14288ea10(struct s_1444b6570_1 *a1, struct s_14288ea10_1 *a2);
uint64_t sub_14288eb50(struct s_14288eb50_0 *a1, uint32_t a2);
uint64_t sub_14288eb90(struct s_14288eb90_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
