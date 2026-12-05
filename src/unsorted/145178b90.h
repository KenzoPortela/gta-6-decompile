#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145178b90_36 s_140004430_0
#define s_14517a220_0 s_140004430_0
#define s_14517a290_0 s_140004430_0
#define s_14517a520_36 s_140004430_0
#define s_14517a520_39 s_140004430_0
#define s_14517a520_44 s_140004430_0
#define s_145178b90_43 s_140006660_38
#define s_14517a520_37 s_140006660_38
#define s_145178b90_68 s_140032520_39
#define s_145178b90_70 s_140032520_39
#define s_145178b90_0 s_1402aa5c0_0
#define s_145178b90_1 s_1402aa5c0_1
#define s_14517a520_1 s_1402aa5c0_1
#define s_145178b90_33 s_1402aa5c0_33
#define s_14517a520_0 s_1402aa5c0_33
#define s_145178b90_39 s_1402aac10_0
#define s_145178b90_45 s_1402aac10_0
#define s_145178b90_40 s_1402aac10_33
#define s_145178b90_46 s_1402aac10_33
#define s_145178b90_32 s_140001550_32
#define s_145178b90_34 s_140003a10_33
#define s_145178b90_35 s_1400313f0_36
#define s_145178b90_37 s_140007b80_0
#define s_145178b90_38 s_14002eb40_36
#define s_145178b90_41 s_140007b80_0
#define s_145178b90_42 s_140003a10_33
#define s_145178b90_44 s_140003a10_33
#define s_145178b90_47 s_140003a10_33
#define s_145178b90_48 s_140070be0_0
#define s_145178b90_49 s_140003a10_33
#define s_145178b90_50 s_140003a10_33
#define s_145178b90_51 s_140003a10_33
#define s_145178b90_52 s_140124760_42
#define s_145178b90_53 s_140003a10_33
#define s_145178b90_54 s_140124760_42
#define s_145178b90_55 s_140003a10_33
#define s_145178b90_56 s_140124760_42
#define s_145178b90_57 s_140003a10_33
#define s_145178b90_58 s_140124760_42
#define s_145178b90_59 s_140003a10_33
#define s_145178b90_60 s_140003a10_33
#define s_145178b90_61 s_140007b80_0
#define s_145178b90_64 s_140003a10_33
#define s_145178b90_65 s_140070be0_0
#define s_145178b90_66 s_140003a10_33
#define s_145178b90_67 s_14005a470_37
#define s_145178b90_69 s_1401218b0_32
#define s_145178b90_71 s_1403559d0_0
#define s_14517a480_0 s_144d9f450_0
#define s_14517a520_32 s_140001550_32
#define s_14517a520_33 s_140004220_32
#define s_14517a520_34 s_140003a10_33
#define s_14517a520_35 s_1400313f0_36
#define s_14517a520_38 s_140003a10_33
#define s_14517a520_40 s_140003a10_33
#define s_14517a520_41 s_140003a10_33
#define s_14517a520_43 s_140003a10_33
#define s_14517a520_45 s_140003a10_33

struct s_145178b90_62 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145178b90_62) == 19, "");
struct s_145178b90_63 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145178b90_63) == 60, "");
struct s_14517a520_42 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14517a520_42) == 28, "");

struct s_1402aa5c0_0;
struct s_1402aa5c0_1;
struct s_140004430_0;
struct s_140004430_0;
struct s_144d9f450_0;
struct s_1402aa5c0_33;
struct s_1402aa5c0_1;

extern uint32_t g_14ab4b724;

void sub_145178b90(struct s_145178b90_0 *a1, struct s_145178b90_1 *a2);
void sub_14517a220(struct s_14517a220_0 *a1);
void *sub_14517a290(struct s_14517a290_0 *a1, uint32_t a2, uint32_t a3, void *a4);
void *sub_14517a440(void *a1, uint32_t a2);
uint64_t sub_14517a460(void *a1, uint32_t a2);
uint64_t sub_14517a470(void *a1, uint32_t a2);
uint64_t sub_14517a480(struct s_14517a480_0 *a1, uint32_t a2);
void sub_14517a520(struct s_14517a520_0 *a1, struct s_14517a520_1 *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint64_t a10);

#ifdef __cplusplus
}
#endif
