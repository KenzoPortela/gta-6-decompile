#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143825630_0 s_143825610_0
#define s_143825630_1 s_140001550_33
#define s_143825b40_0 s_140003fc0_0

struct s_143825610_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[13592];
            uint64_t f0x3520_64;
            uint8_t f0x3528_8;
            uint8_t _pad_0x3529[3];
            uint8_t f0x352c_8;
            uint8_t _pad_0x352d[47];
            uint8_t f0x355c_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143825610_0) == 13661, "");
struct s_143825a40_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143825a40_32) == 32, "");

struct class_1465145e0;
struct class_14659e650;
struct s_143825610_0;
struct s_143825610_0;
struct s_140001550_33;
struct s_140003fc0_0;

extern const uint8_t g_1465145e0[];
extern uint64_t g_146bce9d0;
extern uint8_t g_148fe70e4[];
extern uint32_t g_148fe9cf4;
extern uint64_t g_148fef120;
extern uint32_t g_148fef14c;
extern uint64_t g_148fef150;
extern uint64_t g_148fef180;
extern uint64_t g_148fef368;
extern uint64_t g_148fef370;
extern uint8_t g_148fef378[];
extern uint8_t g_148fef390[];
extern uint8_t g_148ff28f0[];
extern uint8_t g_148ff5e50[];
extern uint8_t g_148ff93b0[];
extern uint8_t g_148ffc910[];
extern uint8_t g_148fffe70[];
extern uint64_t g_14908f098;
extern uint64_t g_14908f0a0;
extern uint8_t g_14908f0a8[];
extern uint8_t g_14908f0c8[];
extern uint8_t g_14908f0d8[];
extern uint64_t g_149095c70;
extern uint64_t g_149095ce0;
extern uint64_t g_149095d50;
extern uint64_t g_149095dc0;
extern uint64_t g_149095e30;
extern uint64_t g_149095ea0;
extern uint64_t g_149095f10;
extern uint64_t g_149095f80;
extern uint64_t g_149095ff0;
extern uint64_t g_149096060;
extern uint64_t g_1490960d0;
extern uint64_t g_149096140;
extern uint64_t g_1490961b0;
extern uint64_t g_149096220;
extern uint64_t g_149096290;
extern uint64_t g_149096300;
extern uint64_t g_149096370;
extern uint64_t g_1490963e0;
extern uint64_t g_149096450;
extern uint64_t g_1492e0fe0;
extern uint64_t g_1492e0ff0;
extern uint16_t g_149e42212;

void sub_143824eb0(void);
int32_t sub_143825180(void);
void sub_1438251b0(void);
void sub_1438251d0(void);
void sub_1438251e0(void);
void sub_1438251f0(void);
void sub_143825230(void);
void sub_143825260(void);
void sub_143825290(void);
void sub_1438252d0(void);
void sub_143825310(void);
void sub_143825330(void);
void sub_143825370(void);
void sub_1438253b0(void);
void sub_1438253f0(void);
void sub_143825430(void);
void sub_143825440(void);
uint64_t sub_143825490(void);
void sub_1438254f0(void);
void sub_143825510(void);
void sub_143825560(void);
int32_t sub_1438255c0(void);
struct class_14659e650 *sub_143825600(void);
uint64_t sub_143825610(struct s_143825610_0 *a1);
void sub_143825630(struct s_143825630_0 *a1, struct s_143825630_1 *a2);
void sub_143825b40(struct s_143825b40_0 *a1);

#ifdef __cplusplus
}
#endif
