#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1428fa520_0 s_140004430_0
#define s_1428fa520_33 s_140004430_0
#define s_1428fa760_0 s_140004430_0
#define s_1428fa760_35 s_140004430_0
#define s_1428fa760_37 s_140004430_0
#define s_1428faa60_39 s_140004430_0
#define s_1428faa60_2 s_140032520_39
#define s_1428faa60_38 s_140032520_39
#define s_1428faa60_40 s_140032520_39
#define s_1428faa60_46 s_140032520_39
#define s_1428faa60_48 s_140032520_39
#define s_1428faa60_50 s_140032520_39
#define s_1428faa60_52 s_140032520_39
#define s_1428faa60_54 s_140032520_39
#define s_1428faa60_56 s_140032520_39
#define s_1428faa60_58 s_140032520_39
#define s_1428faa60_61 s_140032520_39
#define s_1428faa60_63 s_140032520_39
#define s_1428faa60_65 s_140032520_39
#define s_1428faa60_69 s_140032520_39
#define s_1428faa60_53 s_141fb4b40_2
#define s_1428faa60_62 s_141fb4b40_2
#define s_1428faa60_57 s_141fb4cb0_2
#define s_1428fa520_32 s_14005a760_32
#define s_1428fa760_32 s_140001550_32
#define s_1428fa760_33 s_140003a10_33
#define s_1428fa760_34 s_1400313f0_36
#define s_1428fa760_36 s_1402aa5c0_1
#define s_1428fa760_38 s_140003a10_33
#define s_1428faa60_0 s_1401218b0_32
#define s_1428faa60_32 s_140001550_32
#define s_1428faa60_33 s_140003a10_33
#define s_1428faa60_34 s_140873c20_35
#define s_1428faa60_35 s_140003a10_33
#define s_1428faa60_36 s_140003a10_33
#define s_1428faa60_37 s_1401218b0_32
#define s_1428faa60_41 s_140003a10_33
#define s_1428faa60_42 s_140003a10_33
#define s_1428faa60_43 s_140003a10_33
#define s_1428faa60_44 s_140003a10_33
#define s_1428faa60_45 s_14005a470_37
#define s_1428faa60_47 s_14005a470_37
#define s_1428faa60_49 s_1401218b0_32
#define s_1428faa60_51 s_14005a470_37
#define s_1428faa60_55 s_14005a470_37
#define s_1428faa60_59 s_1401218b0_32
#define s_1428faa60_60 s_1401218b0_32
#define s_1428faa60_64 s_14005a470_37
#define s_1428faa60_67 s_1400ba990_41
#define s_1428faa60_68 s_14005a470_37
#define s_141fb4a80_1 s_140118cb0_43

struct s_1428faa60_3 {
    uint8_t _pad_0x0[620];
    union { uint32_t f0x26c_32; float f0x26c_f32; };
    uint8_t _pad_0x270[1];
    uint8_t f0x271_8;
    uint8_t _pad_0x272[2];
    uint32_t f0x274_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428faa60_3) == 632, "");
struct s_1428faa60_66 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428faa60_66) == 19, "");

struct s_140118cb0_43;
struct s_140004430_0;
struct s_140004430_0;
struct s_1401218b0_32;
struct s_140032520_39;
struct s_1428faa60_3;

extern const v256_t g_146163900;
extern uint64_t g_1492c7430;
extern uint8_t g_1492c7438;
extern uint16_t g_1492c743c;
extern uint16_t g_1492c744e;
extern uint8_t g_1492c7699[];
extern uint64_t g_1492c76c0;
extern uint64_t g_1492c76c8;
extern uint64_t g_1492c76d8;
extern uint64_t g_1492c76e0;

void sub_1428fa520(struct s_1428fa520_0 *a1, void *a2, uint8_t a3, uint32_t a4, uint32_t a5, uint32_t a6);
void sub_1428fa760(struct s_1428fa760_0 *a1, void *a2, uint64_t a3, uint32_t a4, uint32_t a5, uint64_t a6);
void sub_1428faa60(struct s_1428faa60_0 *a1, struct s_141fb4a80_1 *a2, struct s_1428faa60_2 *a3, struct s_1428faa60_3 *a4);

#ifdef __cplusplus
}
#endif
