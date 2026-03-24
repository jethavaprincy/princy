<?php
//create a 200x50 image x and y
$image=imagecreate(200,50);
//set background and text color
$bg_color=imagecolorallocate($image,60,45,204);
$text_color=imagecolorallocate($image,255,255,255);
//while
//add text
imagestring($image,5,50,15,"JETHAVA PRINCY",$text_color);
//output the image
header("content-type:image/png");
imagepng($image);
imagedestroy($image);
?>