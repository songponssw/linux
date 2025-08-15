#include <linux/module.h>
#include <linux/printk.h>
#include <linux/init.h>
#include <linux/moduleparam.h>

// Arguments
static int myint = 0;

module_param(myint, int, 0);


static int __init hello_world_init(void){
        pr_info("Init Hello world!!\n");
	pr_info("myint: %d\n", myint);
        return 0;
}

static void __exit hello_world_exit(void){
        pr_info("Goodbye world!!\n");
}


module_init(hello_world_init);
module_exit(hello_world_exit);


MODULE_LICENSE("GPL");
MODULE_AUTHOR("Songpon Srisawai");
MODULE_DESCRIPTION("A hello-world driver");
MODULE_VERSION("0.1");
