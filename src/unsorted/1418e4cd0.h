#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418e4cd0_32 s_140005d90_32
#define s_1418e4cd0_33 s_140014c60_34
#define s_1418e4ea0_32 s_140001550_32
#define s_1418e4ea0_33 s_140003a10_33
#define s_1418e4ea0_34 s_140046740_34
#define s_1418e4f70_0 s_1400fb5b0_0
#define s_1418e4f70_1 s_1400bf940_16
#define s_1418e51f0_1 s_1418e4f70_1
#define s_1418e51f0_0 s_1400f9e50_32
#define s_1418e51f0_2 s_140005030_32

struct s_1418e4f70_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e4f70_32) == 40, "");
struct s_1418e4f70_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e4f70_33) == 40, "");
struct s_1418e4f70_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e4f70_34) == 40, "");
struct s_1418e51b0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e51b0_32) == 40, "");
struct s_1418e51f0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e51f0_32) == 12, "");

struct class_1461b1090;
struct s_1400fb5b0_0;
struct s_1400bf940_16;
struct s_1400f9e50_32;
struct s_1400bf940_16;
struct s_140005030_32;

extern uint64_t g_1474fa580;
extern uint64_t g_1474fa5b0;
extern uint64_t g_14999abf8;

void *sub_1418e4e20(void);
int32_t sub_1418e4e30(uint32_t a1);
void sub_1418e4ea0(void *a1, void *a2);
void sub_1418e4f70(struct s_1418e4f70_0 *a1, struct s_1418e4f70_1 *a2, struct s_1418e51f0_2 *a3);
void *sub_1418e51b0(void *a1, uint32_t a2, uint32_t a3);
void sub_1418e51f0(struct s_1418e51f0_0 *a1, struct s_1418e51f0_1 *a2, struct s_1418e51f0_2 *a3);

#ifdef __cplusplus
}
#endif
