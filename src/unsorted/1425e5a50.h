#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425e5a80_16 s_140004430_0
#define s_1425e5a80_35 s_140004430_0
#define s_1425e5a80_46 s_140004430_0
#define s_1425e5a80_47 s_140004430_0
#define s_1425e60c0_39 s_140004430_0
#define s_1425e5a80_36 s_140032520_39
#define s_1425e5a80_37 s_140032520_39
#define s_1425e60c0_37 s_140032520_39
#define s_1425e60c0_42 s_140032520_39
#define s_1425e5a80_1 s_14005a470_37
#define s_1425e5a80_32 s_140001550_32
#define s_1425e5a80_33 s_140003a10_33
#define s_1425e5a80_34 s_1400313f0_36
#define s_1425e5a80_38 s_140003a10_33
#define s_1425e5a80_39 s_140003a10_33
#define s_1425e5a80_40 s_140003a10_33
#define s_1425e5a80_41 s_140003a10_33
#define s_1425e5a80_42 s_140003a10_33
#define s_1425e5a80_43 s_140003a10_33
#define s_1425e5a80_44 s_140125ba0_49
#define s_1425e5a80_45 s_140125ba0_49
#define s_1425e5a80_48 s_140003a10_33
#define s_1425e6080_32 s_1401416f0_16
#define s_1425e60c0_32 s_140001550_32
#define s_1425e60c0_35 s_140014c60_34
#define s_1425e60c0_36 s_140003a10_33
#define s_1425e60c0_38 s_1400313f0_36
#define s_1425e60c0_40 s_140003a10_33
#define s_1425e60c0_41 s_140003a10_33
#define s_1425e6260_0 s_140001440_32
#define s_1425e6260_33 s_140001440_32
#define s_1425e6260_34 s_1425e6260_32
#define s_1425e6310_33 s_140019720_34
#define s_1425e6460_0 s_14003d350_38
#define s_1425e6460_32 s_1400019e0_34
#define s_1425e6630_0 s_14003d350_38
#define s_1425e6630_32 s_1400019e0_34
#define s_1425e6630_33 s_1400019e0_34
#define s_1425e6740_0 s_14003d350_38
#define s_1425e6740_32 s_1400019e0_34
#define s_1425e6830_32 s_140001440_34

struct s_1425e60a0_32 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425e60a0_32) == 304, "");
struct s_1425e60c0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425e60c0_33) == 16, "");
struct s_1425e60c0_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425e60c0_34) == 48, "");
struct s_1425e6260_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425e6260_32) == 40, "");
struct s_1425e6310_0 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[2];
    uint8_t f0x33_8;
    uint8_t _pad_0x34[112];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425e6310_0) == 168, "");
struct s_1425e6310_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425e6310_32) == 32, "");

struct s_14005a470_37;
struct s_140001440_32;
struct s_1425e6310_0;
struct s_14003d350_38;
struct s_14003d350_38;
struct s_14003d350_38;

extern uint8_t g_1468b91aa;
extern uint8_t g_1476582e4[];
extern uint8_t g_1476582e8[];
extern uint64_t g_147658328;
extern uint16_t g_147658330;
extern uint16_t g_147658332;
extern uint64_t g_147658338;
extern uint64_t g_148d7aa78;

void sub_1425e5a50(void);
void sub_1425e5a80(uint64_t a1, struct s_1425e5a80_1 *a2);
void sub_1425e6080(void);
void sub_1425e60a0(void);
void sub_1425e60c0(void);
void sub_1425e6260(struct s_1425e6260_0 *a1, uint8_t a2);
void sub_1425e6310(struct s_1425e6310_0 *a1);
int32_t sub_1425e6460(struct s_1425e6460_0 *a1);
void *sub_1425e64f0(uint32_t a1);
void sub_1425e6560(void);
void sub_1425e6580(void);
int8_t sub_1425e65e0(void);
void sub_1425e65f0(void);
void sub_1425e6610(void);
void sub_1425e6630(struct s_1425e6630_0 *a1);
void sub_1425e6740(struct s_1425e6740_0 *a1);
void sub_1425e6830(void);

#ifdef __cplusplus
}
#endif
